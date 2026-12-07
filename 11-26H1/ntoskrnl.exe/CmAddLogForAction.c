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

__int64 __fastcall CmAddLogForAction(__int64 a1, ULONG a2, __int64 a3)
{
  __int64 v3; // rdx
  unsigned int v4; // r12d
  unsigned int v6; // r13d
  int v7; // eax
  __int64 v8; // rcx
  const void **v9; // r15
  int v10; // edx
  __int64 v11; // rdi
  __int64 v12; // r14
  ULONG_PTR v13; // rcx
  unsigned __int64 CellPaged; // rax
  unsigned int v15; // eax
  int v16; // r8d
  unsigned int v17; // r9d
  unsigned __int16 v18; // cx
  unsigned int v19; // r8d
  unsigned int v20; // eax
  unsigned int v21; // ebx
  _DWORD *Pool2; // rax
  int v23; // edx
  int v24; // eax
  void *v25; // rcx
  size_t v26; // r8
  void *v27; // rdx
  void *v28; // rcx
  bool v29; // zf
  __int64 v30; // rcx
  unsigned int v31; // edx
  BOOLEAN v32; // al
  __int64 v33; // r13
  int v34; // ebx
  CLFS_INFORMATION *v35; // rax
  CLFS_INFORMATION *v36; // r12
  __int64 v37; // rcx
  unsigned __int64 CellFlat; // rax
  unsigned int v40; // edx
  size_t v41; // r8
  void *v42; // rcx
  __int64 v43; // rdx
  int v44; // r8d
  __int64 v45; // [rsp+40h] [rbp-38h] BYREF
  void *Src; // [rsp+48h] [rbp-30h] BYREF
  CLFS_LSN plsnFinish; // [rsp+50h] [rbp-28h] BYREF
  __int64 v48; // [rsp+58h] [rbp-20h]
  int v49[2]; // [rsp+60h] [rbp-18h]
  unsigned int v50; // [rsp+C0h] [rbp+48h]
  ULONG pcbInfoBuffer; // [rsp+C8h] [rbp+50h] BYREF
  size_t Size; // [rsp+D0h] [rbp+58h] BYREF
  unsigned int v53; // [rsp+D8h] [rbp+60h] BYREF
  int v54; // [rsp+DCh] [rbp+64h]

  pcbInfoBuffer = a2;
  v3 = *(_QWORD *)(a1 + 56);
  v4 = -1;
  plsnFinish.ullOffset = 0LL;
  v53 = -1;
  v54 = 0;
  v6 = 0;
  v7 = *(_DWORD *)(v3 + 48);
  LODWORD(Size) = 0;
  if ( (v7 & 0x80u) != 0 )
  {
    return 0LL;
  }
  v8 = *(_QWORD *)(a1 + 48);
  *(_QWORD *)v49 = *(_QWORD *)(*(_QWORD *)(v8 + 32) + 4160LL);
  if ( !*(_QWORD *)(*(_QWORD *)v49 + 96LL) || !*(_QWORD *)(v3 + 56) || *(_DWORD *)(a1 + 68) == 13 )
  {
    return 0LL;
  }
  v9 = (const void **)CmpConstructName(v8, v3, a3);
  if ( v9 )
  {
    v10 = *(_DWORD *)(a1 + 68);
    v11 = 0LL;
    v50 = 0;
    v12 = 0LL;
    if ( !v10 || v10 == 2 )
    {
      v44 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 88LL) + 24LL);
LABEL_63:
      v17 = 64;
      v19 = v44 + 64;
      goto LABEL_21;
    }
    if ( v10 != 4 && v10 != 5 && v10 != 6 )
    {
      if ( v10 == 7 || v10 == 8 )
      {
        v19 = 56;
        goto LABEL_22;
      }
      if ( v10 != 9 )
      {
        v19 = 0;
        goto LABEL_22;
      }
      v44 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL);
      goto LABEL_63;
    }
    v13 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
    if ( (unsigned int)(v10 - 4) > 1 )
    {
      v4 = *(_DWORD *)(a1 + 88);
      if ( (*(_BYTE *)(v13 + 140) & 1) != 0 )
      {
        CellFlat = HvpGetCellFlat(v13, v4, &v53);
      }
      else
      {
        CellFlat = HvpGetCellPaged(v13, v4, &v53);
      }
      v12 = CellFlat;
      if ( CellFlat )
      {
        v16 = 80;
LABEL_18:
        v17 = v16;
        v18 = 2 * *(_WORD *)(v12 + 2);
        if ( (*(_BYTE *)(v12 + 16) & 1) == 0 )
        {
          v18 = *(_WORD *)(v12 + 2);
        }
        v50 = v18;
        v19 = v18 + v16;
LABEL_21:
        if ( v19 < v17 )
        {
          v34 = -1073741675;
          goto LABEL_42;
        }
LABEL_22:
        v20 = *(unsigned __int16 *)v9;
        v21 = v20 + v19;
        if ( v20 + v19 < v20 )
        {
          v34 = -1073741562;
          goto LABEL_42;
        }
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v21, '  MC');
        v11 = (__int64)Pool2;
        if ( Pool2 )
        {
          Pool2[1] = v21;
          Pool2[2] = 1;
          *((_OWORD *)Pool2 + 1) = *(_OWORD *)(*(_QWORD *)(a1 + 56) + 88LL);
          *((_WORD *)Pool2 + 16) = *(_WORD *)v9;
          *((_WORD *)Pool2 + 17) = *((_WORD *)v9 + 1);
          v23 = *(_DWORD *)(a1 + 68);
          if ( !v23 || v23 == 2 )
          {
            Pool2[3] = (v23 != 0) + 1;
            Pool2[12] = *(_DWORD *)(a1 + 72);
            *((_QWORD *)Pool2 + 5) = Pool2 + 16;
            memmove(Pool2 + 16, v9[1], *(unsigned __int16 *)v9);
            v42 = (void *)(v11 + *(unsigned __int16 *)v9 + 64LL);
            *(_QWORD *)(v11 + 56) = v42;
            v43 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 88LL);
            v41 = *(unsigned int *)(v43 + 24);
LABEL_69:
            memmove(v42, (const void *)(v43 + 32), v41);
            *(_QWORD *)(v11 + 56) = 0LL;
            goto LABEL_37;
          }
          if ( v23 != 4 && v23 != 5 && v23 != 6 )
          {
            switch ( v23 )
            {
              case 7:
                Pool2[3] = 6;
                *((_QWORD *)Pool2 + 5) = Pool2 + 14;
                memmove(Pool2 + 14, v9[1], *(unsigned __int16 *)v9);
                *(_DWORD *)(v11 + 48) = *(_DWORD *)(a1 + 88);
                break;
              case 8:
                Pool2[3] = 7;
                *((_QWORD *)Pool2 + 5) = Pool2 + 14;
                memmove(Pool2 + 14, v9[1], *(unsigned __int16 *)v9);
                *(_QWORD *)(v11 + 48) = *(_QWORD *)(a1 + 88);
                break;
              case 9:
                Pool2[3] = *(_BYTE *)(a1 + 100) != 0 ? 10 : 8;
                *((_QWORD *)Pool2 + 5) = Pool2 + 16;
                memmove(Pool2 + 16, v9[1], *(unsigned __int16 *)v9);
                v40 = *(_DWORD *)(*(_QWORD *)(a1 + 88) + 24LL);
                *(_DWORD *)(v11 + 48) = v40;
                v41 = v40;
                v42 = (void *)(v11 + *(unsigned __int16 *)v9 + 64LL);
                *(_QWORD *)(v11 + 56) = v42;
                v43 = *(_QWORD *)(a1 + 88);
                goto LABEL_69;
              default:
                break;
            }
LABEL_37:
            v31 = *(_DWORD *)(v11 + 4);
            *(_QWORD *)(v11 + 40) = 0LL;
            *(_DWORD *)v11 = HvBufferCheckSum(v11, v31);
            v32 = ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL));
            v33 = *(_QWORD *)v49;
            v34 = CmpTransWriteLog(*(__int64 *)v49, (char *)v11, *(_DWORD *)(v11 + 4), v32 != 0 ? 2 : 0, &plsnFinish);
            if ( v34 >= 0 && ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL)) )
            {
              *(CLFS_LSN *)(*(_QWORD *)(a1 + 56) + 104LL) = plsnFinish;
            }
            pcbInfoBuffer = 120;
            v35 = (CLFS_INFORMATION *)ExAllocatePool2(POOL_FLAG_PAGED, 0x78uLL, '  MC');
            v36 = v35;
            if ( v35 )
            {
              ClfsGetLogFileInformation(*(PLOG_FILE_OBJECT *)(v33 + 88), v35, &pcbInfoBuffer);
              ExFreePoolWithTag(v36, 0);
            }
LABEL_42:
            if ( !v12 )
            {
LABEL_45:
              if ( v11 )
              {
                ExFreePoolWithTag((PVOID)v11, 0);
              }
              goto LABEL_47;
            }
LABEL_43:
            v37 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
            if ( (*(_BYTE *)(v37 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v37, (__int64)&v53);
            }
            else
            {
              HvpReleaseCellPaged(v37, &v53);
            }
            goto LABEL_45;
          }
          Src = 0LL;
          LOBYTE(pcbInfoBuffer) = 0;
          v45 = 0xFFFFFFFFLL;
          if ( v23 == 4 )
          {
            Pool2[3] = 3;
          }
          else
          {
            Pool2[3] = (v23 != 5) + 4;
          }
          v24 = *(_DWORD *)(v12 + 12);
          *(_QWORD *)(v11 + 40) = v11 + 80;
          *(_DWORD *)(v11 + 64) = v24;
          memmove((void *)(v11 + 80), v9[1], *(unsigned __int16 *)v9);
          v48 = v11 + *(unsigned __int16 *)v9;
          v25 = (void *)(v48 + 80);
          *(_QWORD *)(v11 + 56) = v48 + 80;
          if ( (*(_BYTE *)(v12 + 16) & 1) != 0 )
          {
            CmpCopyCompressedName((unsigned __int64)v25, v50, v12 + 20, *(unsigned __int16 *)(v12 + 2));
          }
          else
          {
            memmove(v25, (const void *)(v12 + 20), v50);
          }
          *(_WORD *)(v11 + 50) = v50;
          *(_WORD *)(v11 + 48) = v50;
          *(_QWORD *)(v11 + 56) = 0LL;
          if ( *(_DWORD *)(a1 + 68) == 6 )
          {
            *(_DWORD *)(v11 + 68) = 0;
            *(_QWORD *)(v11 + 72) = 0LL;
            goto LABEL_37;
          }
          *(_DWORD *)(v11 + 68) = v6;
          if ( CmpGetValueData(
                 *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL),
                 v4,
                 v12,
                 (unsigned int *)&Size,
                 (__int64)&Src,
                 (__int64)&pcbInfoBuffer,
                 (unsigned int *)&v45) )
          {
            v26 = (unsigned int)Size;
            v27 = Src;
            v28 = (void *)(v50 + v48 + 80);
            *(_QWORD *)(v11 + 72) = v28;
            memmove(v28, v27, v26);
            v29 = (_BYTE)pcbInfoBuffer == 1;
            *(_QWORD *)(v11 + 72) = 0LL;
            if ( v29 )
            {
              ExFreePoolWithTag(Src, 0);
            }
            else
            {
              v30 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL);
              if ( (*(_BYTE *)(v30 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(v30, (__int64)&v45);
              }
              else
              {
                HvpReleaseCellPaged(v30, (unsigned int *)&v45);
              }
            }
            goto LABEL_37;
          }
        }
        v34 = -1073741670;
        goto LABEL_42;
      }
    }
    else
    {
      v4 = *(_DWORD *)(a1 + 92);
      if ( (*(_BYTE *)(v13 + 140) & 1) != 0 )
      {
        CellPaged = HvpGetCellFlat(v13, v4, &v53);
      }
      else
      {
        CellPaged = HvpGetCellPaged(v13, v4, &v53);
      }
      v12 = CellPaged;
      if ( CellPaged )
      {
        v15 = *(_DWORD *)(CellPaged + 4);
        v6 = v15 + 0x80000000;
        if ( v15 < 0x80000000 )
        {
          v6 = v15;
        }
        LODWORD(Size) = v6;
        if ( v6 + 80 < 0x50 )
        {
          v34 = -1073741675;
          goto LABEL_43;
        }
        v16 = v6 + 80;
        goto LABEL_18;
      }
    }
    v34 = -1073741670;
LABEL_47:
    CmpFreeTransientPoolWithTag(v9, 0x624E4D43u);
    return (unsigned int)v34;
  }
  return 3221225626LL;
}
