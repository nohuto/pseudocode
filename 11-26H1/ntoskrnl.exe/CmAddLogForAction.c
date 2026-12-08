/*
 * XREFs of CmAddLogForAction
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpSetSecurityDescriptorInfo
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 * Callees:
 *     CmpConstructName
 *     CmpCopyCompressedName
 *     CmpFreeTransientPoolWithTag
 *     CmpGetValueData
 *     CmpTransWriteLog
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvBufferCheckSum
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmAddLogForAction(__int64 a1, ULONG a2)
{
  __int64 v2; // rdx
  unsigned int v3; // r12d
  unsigned int v5; // r13d
  int v6; // eax
  __int64 v7; // rcx
  const void **v8; // r15
  int v9; // edx
  __int64 v10; // rdi
  __int64 v11; // r14
  ULONG_PTR v12; // rcx
  unsigned __int64 CellPaged; // rax
  unsigned int v14; // eax
  int v15; // r8d
  unsigned int v16; // r9d
  unsigned __int16 v17; // cx
  unsigned int v18; // r8d
  unsigned int v19; // eax
  unsigned int v20; // ebx
  _DWORD *Pool2; // rax
  int v22; // edx
  int v23; // eax
  void *v24; // rcx
  size_t v25; // r8
  void *v26; // rdx
  void *v27; // rcx
  bool v28; // zf
  __int64 v29; // rcx
  unsigned int v30; // edx
  BOOLEAN v31; // al
  __int64 v32; // r13
  int v33; // ebx
  CLFS_INFORMATION *v34; // rax
  CLFS_INFORMATION *v35; // r12
  __int64 v36; // rcx
  unsigned __int64 CellFlat; // rax
  unsigned int v39; // edx
  size_t v40; // r8
  void *v41; // rcx
  __int64 v42; // rdx
  int v43; // r8d
  __int64 v44; // [rsp+40h] [rbp-38h] BYREF
  void *Src; // [rsp+48h] [rbp-30h] BYREF
  CLFS_LSN plsnFinish; // [rsp+50h] [rbp-28h] BYREF
  __int64 v47; // [rsp+58h] [rbp-20h]
  int v48[2]; // [rsp+60h] [rbp-18h]
  unsigned int v49; // [rsp+C0h] [rbp+48h]
  ULONG pcbInfoBuffer; // [rsp+C8h] [rbp+50h] BYREF
  size_t Size; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v52; // [rsp+D8h] [rbp+60h] BYREF
  int v53; // [rsp+DCh] [rbp+64h]

  pcbInfoBuffer = a2;
  v2 = *(_QWORD *)(a1 + 56);
  v3 = -1;
  plsnFinish.ullOffset = 0LL;
  v52 = -1;
  v53 = 0;
  v5 = 0;
  v6 = *(_DWORD *)(v2 + 48);
  LODWORD(Size) = 0;
  if ( (v6 & 0x80u) != 0 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)v48 = *(_QWORD *)(*(_QWORD *)(v7 + 32) + 4160LL);
  if ( !*(_QWORD *)(*(_QWORD *)v48 + 96LL) || !*(_QWORD *)(v2 + 56) || *(_DWORD *)(a1 + 68) == 13 )
  {
    return 0LL;
  }
  v8 = (const void **)CmpConstructName(v7);
  if ( v8 )
  {
    v9 = *(_DWORD *)(a1 + 68);
    v10 = 0LL;
    v49 = 0;
    v11 = 0LL;
    if ( !v9 || v9 == 2 )
    {
      v43 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 88LL) + 24LL);
LABEL_63:
      v16 = 64;
      v18 = v43 + 64;
      goto LABEL_21;
    }
    if ( v9 != 4 && v9 != 5 && v9 != 6 )
    {
      if ( v9 == 7 || v9 == 8 )
      {
        v18 = 56;
        goto LABEL_22;
      }
      if ( v9 != 9 )
      {
        v18 = 0;
        goto LABEL_22;
      }
      v43 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL);
      goto LABEL_63;
    }
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
    if ( (unsigned int)(v9 - 4) > 1 )
    {
      v3 = *(_DWORD *)(a1 + 88);
      if ( (*(_BYTE *)(v12 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v12, v3, &v52);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v12, v3, &v52);
      }
      v11 = CellFlat;
      if ( CellFlat )
      {
        v15 = 80;
LABEL_18:
        v16 = v15;
        v17 = 2 * *(_WORD *)(v11 + 2);
        if ( (*(_BYTE *)(v11 + 16) & 1) == 0 )
        {
          v17 = *(_WORD *)(v11 + 2);
        }
        v49 = v17;
        v18 = v17 + v15;
LABEL_21:
        if ( v18 < v16 )
        {
          v33 = -1073741675;
          goto LABEL_42;
        }
LABEL_22:
        v19 = *(unsigned __int16 *)v8;
        v20 = v19 + v18;
        if ( v19 + v18 < v19 )
        {
          v33 = -1073741562;
          goto LABEL_42;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v20, '  MC');
        v10 = (__int64)Pool2;
        if ( Pool2 )
        {
          Pool2[1] = v20;
          Pool2[2] = 1;
          *((_OWORD *)Pool2 + 1) = *(_OWORD *)(*(_QWORD *)(a1 + 56) + 88LL);
          *((_WORD *)Pool2 + 16) = *(_WORD *)v8;
          *((_WORD *)Pool2 + 17) = *((_WORD *)v8 + 1);
          v22 = *(_DWORD *)(a1 + 68);
          if ( !v22 || v22 == 2 )
          {
            Pool2[3] = (v22 != 0) + 1;
            Pool2[12] = *(_DWORD *)(a1 + 72);
            *((_QWORD *)Pool2 + 5) = Pool2 + 16;
            memmove(Pool2 + 16, v8[1], *(unsigned __int16 *)v8);
            v41 = (void *)(v10 + *(unsigned __int16 *)v8 + 64LL);
            *(_QWORD *)(v10 + 56) = v41;
            v42 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 88LL);
            v40 = *(unsigned int *)(v42 + 24);
LABEL_69:
            memmove(v41, (const void *)(v42 + 32), v40);
            *(_QWORD *)(v10 + 56) = 0LL;
            goto LABEL_37;
          }
          if ( v22 != 4 && v22 != 5 && v22 != 6 )
          {
            switch ( v22 )
            {
              case 7:
                Pool2[3] = 6;
                *((_QWORD *)Pool2 + 5) = Pool2 + 14;
                memmove(Pool2 + 14, v8[1], *(unsigned __int16 *)v8);
                *(_DWORD *)(v10 + 48) = *(_DWORD *)(a1 + 88);
                break;
              case 8:
                Pool2[3] = 7;
                *((_QWORD *)Pool2 + 5) = Pool2 + 14;
                memmove(Pool2 + 14, v8[1], *(unsigned __int16 *)v8);
                *(_QWORD *)(v10 + 48) = *(_QWORD *)(a1 + 88);
                break;
              case 9:
                Pool2[3] = *(_BYTE *)(a1 + 100) != 0 ? 10 : 8;
                *((_QWORD *)Pool2 + 5) = Pool2 + 16;
                memmove(Pool2 + 16, v8[1], *(unsigned __int16 *)v8);
                v39 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL);
                *(_DWORD *)(v10 + 48) = v39;
                v40 = v39;
                v41 = (void *)(v10 + *(unsigned __int16 *)v8 + 64LL);
                *(_QWORD *)(v10 + 56) = v41;
                v42 = *(_QWORD *)(a1 + 88);
                goto LABEL_69;
              default:
                break;
            }
LABEL_37:
            v30 = *(_DWORD *)(v10 + 4);
            *(_QWORD *)(v10 + 40) = 0LL;
            *(_DWORD *)v10 = HvBufferCheckSum(v10, v30);
            v31 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL));
            v32 = *(_QWORD *)v48;
            v33 = CmpTransWriteLog(*(__int64 *)v48, (char *)v10, *(_DWORD *)(v10 + 4), v31 != 0 ? 2 : 0, &plsnFinish);
            if ( v33 >= 0 && ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL)) )
            {
              *(CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL) = plsnFinish;
            }
            pcbInfoBuffer = 120;
            v34 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
            v35 = v34;
            if ( v34 )
            {
              ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v32 + 88), v34, &pcbInfoBuffer);
              ExFreePoolWithTag(v35, 0);
            }
LABEL_42:
            if ( !v11 )
            {
LABEL_45:
              if ( v10 )
              {
                ExFreePoolWithTag((PVOID)v10, 0);
              }
              goto LABEL_47;
            }
LABEL_43:
            v36 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
            if ( (*(_BYTE *)(v36 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v36, (__int64)&v52);
            }
            else
            {
              HvpReleaseCellPaged(v36, &v52);
            }
            goto LABEL_45;
          }
          Src = 0LL;
          LOBYTE(pcbInfoBuffer) = 0;
          v44 = 0xFFFFFFFFLL;
          if ( v22 == 4 )
          {
            Pool2[3] = 3;
          }
          else
          {
            Pool2[3] = (v22 != 5) + 4;
          }
          v23 = *(_DWORD *)(v11 + 12);
          *(_QWORD *)(v10 + 40) = v10 + 80;
          *(_DWORD *)(v10 + 64) = v23;
          memmove((void *)(v10 + 80), v8[1], *(unsigned __int16 *)v8);
          v47 = v10 + *(unsigned __int16 *)v8;
          v24 = (void *)(v47 + 80);
          *(_QWORD *)(v10 + 56) = v47 + 80;
          if ( (*(_BYTE *)(v11 + 16) & 1) != 0 )
          {
            CmpCopyCompressedName((unsigned __int64)v24, v49, v11 + 20, *(unsigned __int16 *)(v11 + 2));
          }
          else
          {
            memmove(v24, (const void *)(v11 + 20), v49);
          }
          *(_WORD *)(v10 + 50) = v49;
          *(_WORD *)(v10 + 48) = v49;
          *(_QWORD *)(v10 + 56) = 0LL;
          if ( *(_DWORD *)(a1 + 68) == 6 )
          {
            *(_DWORD *)(v10 + 68) = 0;
            *(_QWORD *)(v10 + 72) = 0LL;
            goto LABEL_37;
          }
          *(_DWORD *)(v10 + 68) = v5;
          if ( CmpGetValueData(
                 *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL),
                 v3,
                 v11,
                 (unsigned int *)&Size,
                 (__int64)&Src,
                 (__int64)&pcbInfoBuffer,
                 (unsigned int *)&v44) )
          {
            v25 = (unsigned int)Size;
            v26 = Src;
            v27 = (void *)(v49 + v47 + 80);
            *(_QWORD *)(v10 + 72) = v27;
            memmove(v27, v26, v25);
            v28 = (_BYTE)pcbInfoBuffer == 1;
            *(_QWORD *)(v10 + 72) = 0LL;
            if ( v28 )
            {
              ExFreePoolWithTag(Src, 0);
            }
            else
            {
              v29 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
              if ( (*(_BYTE *)(v29 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v29, (__int64)&v44);
              }
              else
              {
                HvpReleaseCellPaged(v29, (unsigned int *)&v44);
              }
            }
            goto LABEL_37;
          }
        }
        v33 = -1073741670;
        goto LABEL_42;
      }
    }
    else
    {
      v3 = *(_DWORD *)(a1 + 92);
      if ( (*(_BYTE *)(v12 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(v12, v3, &v52);
      }
      else
      {
        CellPaged = HvpGetCellPaged(v12, v3, &v52);
      }
      v11 = CellPaged;
      if ( CellPaged )
      {
        v14 = *(_DWORD *)(CellPaged + 4);
        v5 = v14 + 0x80000000;
        if ( v14 < 0x80000000 )
        {
          v5 = v14;
        }
        LODWORD(Size) = v5;
        if ( v5 + 80 < 0x50 )
        {
          v33 = -1073741675;
          goto LABEL_43;
        }
        v15 = v5 + 80;
        goto LABEL_18;
      }
    }
    v33 = -1073741670;
LABEL_47:
    CmpFreeTransientPoolWithTag(v8, 0x624E4D43u);
    return (unsigned int)v33;
  }
  return 3221225626LL;
}
