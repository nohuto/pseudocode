/*
 * XREFs of IopSetupArbiterAndTranslators
 * Callers:
 *     IopResourceRequirementsListToReqList
 * Callees:
 *     ExAllocatePool2
 *     IopCallArbiter
 *     IopFindLegacyBusDeviceNode
 *     IopFindResourceHandlerInfo
 *     IopQueryResourceHandlerInterface
 *     IopTranslateAndAdjustReqDesc
 */

__int64 __fastcall IopSetupArbiterAndTranslators(__int64 a1)
{
  __int64 v1; // rax
  char v2; // r8
  __int64 v3; // rdx
  char v5; // r12
  __int64 v6; // rcx
  unsigned __int8 v7; // si
  int v8; // eax
  bool v9; // r13
  _QWORD *v10; // rbx
  _QWORD *v11; // rdi
  unsigned __int16 v12; // r14
  __int64 *i; // rax
  int v14; // eax
  __int64 v15; // r14
  _QWORD *v16; // rax
  __int64 result; // rax
  __int64 v18; // r14
  unsigned __int8 v19; // r8
  __int16 v20; // di
  _QWORD *LegacyBusDeviceNode; // rax
  _QWORD *v22; // r9
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  unsigned __int64 *v25; // rax
  __int64 v26; // rdi
  _QWORD *v27; // rax
  int v28; // eax
  __int64 v29; // rdi
  char *Pool2; // rax
  unsigned __int64 v31; // rdx
  __int64 v32; // r8
  char v33; // dl
  char v34; // cl
  __int64 v35; // [rsp+30h] [rbp-18h] BYREF
  __int64 v36; // [rsp+38h] [rbp-10h] BYREF
  char v37; // [rsp+90h] [rbp+48h]
  char v38; // [rsp+98h] [rbp+50h]
  __int64 v39; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v40; // [rsp+A8h] [rbp+60h]

  v1 = *(_QWORD *)(a1 + 32);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 72);
  v5 = 0;
  v35 = 0LL;
  v40 = v3;
  v6 = *(_QWORD *)(v1 + 64);
  v36 = 0LL;
  v38 = 1;
  v37 = 0;
  v7 = *(_BYTE *)(v6 + 1);
  v39 = 0LL;
  if ( v7 == 7 )
  {
    v7 = 3;
  }
  v8 = *(_DWORD *)(a1 + 80);
  v9 = v8 == 1 && !*(_DWORD *)a1;
  if ( !v3 || v8 == 1 )
  {
    v10 = IopRootDeviceNode;
  }
  else
  {
    v10 = *(_QWORD **)(*(_QWORD *)(v3 + 312) + 40LL);
  }
  while ( v10 )
  {
    if ( v10 != IopRootDeviceNode || v2 || v9 )
    {
      if ( !v5 )
      {
        v18 = v10[4];
        if ( v18 != v3 )
        {
          if ( IopFindResourceHandlerInfo(2, v10, v7, &v35) )
          {
            goto LABEL_66;
          }
          if ( v7 > 0xFu )
          {
            v20 = 0;
          }
          else
          {
            v20 = 1 << v7;
          }
          v28 = IopQueryResourceHandlerInterface(2, v18, v19, &v39);
          *((_WORD *)v10 + 263) |= v20;
          if ( v28 >= 0 )
          {
            v29 = v39;
LABEL_64:
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x70uLL, '  pP');
            v31 = (unsigned __int64)Pool2;
            if ( !Pool2 )
            {
              return 3221225626LL;
            }
            *((_WORD *)Pool2 + 52) = 0;
            *((_QWORD *)Pool2 + 12) = Pool2 + 88;
            *((_QWORD *)Pool2 + 11) = Pool2 + 88;
            *((_QWORD *)Pool2 + 10) = Pool2 + 72;
            *((_QWORD *)Pool2 + 9) = Pool2 + 72;
            v23 = Pool2 + 40;
            *((_QWORD *)Pool2 + 6) = Pool2 + 40;
            v24 = Pool2 + 56;
            *v23 = v23;
            *(_QWORD *)(v31 + 64) = v24;
            *v24 = v24;
            *(_QWORD *)(v31 + 8) = v31;
            *(_QWORD *)v31 = v31;
            *(_BYTE *)(v31 + 16) = v7;
            *(_QWORD *)(v31 + 32) = v10;
            v25 = (unsigned __int64 *)v10[62];
            if ( (_QWORD *)*v25 != v10 + 61 )
            {
              goto LABEL_46;
            }
            *(_QWORD *)v31 = v10 + 61;
            *(_QWORD *)(v31 + 8) = v25;
            *v25 = v31;
            v10[62] = v31;
            *(_QWORD *)(v31 + 24) = v29;
            v26 = v31 & -(__int64)(v29 != 0);
            v35 = v26;
          }
          else
          {
            *((_WORD *)v10 + 262) |= v20;
            if ( v7 > 0xFu )
            {
              v29 = 0LL;
              v39 = 0LL;
              goto LABEL_64;
            }
LABEL_66:
            v26 = v35;
          }
          if ( v26 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(v26 + 24) + 40LL) & 1) != 0
              && (int)IopCallArbiter(v26, 7LL, *(__int128 **)(a1 + 32)) < 0 )
            {
              v5 = 0;
            }
            else
            {
              *(_QWORD *)(a1 + 288) = v26;
              v5 = 1;
              *(_WORD *)(v26 + 104) = 0;
            }
          }
        }
      }
      if ( v38 )
      {
        v11 = 0LL;
        v12 = 1 << v7;
        if ( ((unsigned __int16)(1 << v7) & (_WORD)v10[65]) != 0 )
        {
          goto LABEL_21;
        }
        if ( (v12 & *((_WORD *)v10 + 261)) != 0 || v7 > 0xFu )
        {
          for ( i = (__int64 *)v10[63]; ; i = (__int64 *)*i )
          {
            if ( i == v10 + 63 )
            {
              goto LABEL_25;
            }
            if ( *((_BYTE *)i + 16) == v7 )
            {
              break;
            }
          }
          if ( v7 <= 0xFu || i[3] )
          {
            v11 = i;
          }
          if ( !v11 )
          {
            goto LABEL_21;
          }
          goto LABEL_20;
        }
LABEL_25:
        if ( v7 > 0xFu )
        {
          v12 = 0;
        }
        v14 = IopQueryResourceHandlerInterface(1, v10[4], v7, &v39);
        *((_WORD *)v10 + 261) |= v12;
        if ( v14 >= 0 )
        {
          v15 = v39;
          goto LABEL_29;
        }
        *((_WORD *)v10 + 260) |= v12;
        if ( v7 > 0xFu )
        {
          v15 = 0LL;
          v39 = 0LL;
LABEL_29:
          v16 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, '  pP');
          v11 = v16;
          if ( !v16 )
          {
            return 3221225626LL;
          }
          *((_BYTE *)v16 + 16) = v7;
          v16[1] = v16;
          *v16 = v16;
          v16[3] = v15;
          v16[4] = v10;
          v27 = (_QWORD *)v10[64];
          if ( (_QWORD *)*v27 != v10 + 63 )
          {
LABEL_46:
            __fastfail(3u);
          }
          *v11 = v10 + 63;
          v11[1] = v27;
          *v27 = v11;
          v10[64] = v11;
          if ( !v15 )
          {
            v11 = 0LL;
            goto LABEL_21;
          }
LABEL_20:
          v37 = 1;
        }
LABEL_21:
        if ( !v5 && v11 )
        {
          result = IopTranslateAndAdjustReqDesc(*(_QWORD *)(a1 + 32), (__int64)v11, &v36);
          if ( (int)result < 0 )
          {
            return result;
          }
          v32 = v36;
          v33 = *(_BYTE *)(*(_QWORD *)(v36 + 64) + 1LL);
          *(_QWORD *)(v36 + 32) = *(_QWORD *)(a1 + 32);
          if ( v33 == 7 )
          {
            v33 = 3;
          }
          v34 = v38;
          *(_QWORD *)(a1 + 32) = v32;
          v7 = v33;
          if ( (_DWORD)result == 288 )
          {
            v34 = 0;
          }
          v38 = v34;
        }
      }
      v10 = (_QWORD *)v10[2];
      goto LABEL_23;
    }
    v9 = 1;
    LegacyBusDeviceNode = IopFindLegacyBusDeviceNode(*(_DWORD *)a1, *(_DWORD *)(a1 + 4));
    v3 = v40;
    v10 = LegacyBusDeviceNode;
    v2 = v37;
    if ( LegacyBusDeviceNode == v22 )
    {
      v3 = v40;
      if ( !**(_DWORD **)(*(_QWORD *)(a1 + 16) + 8LL) )
      {
        v10 = IopFindLegacyBusDeviceNode(1, 0);
LABEL_23:
        v3 = v40;
        v2 = v37;
      }
    }
  }
  return v5 == 0 ? 0xC000008A : 0;
}
