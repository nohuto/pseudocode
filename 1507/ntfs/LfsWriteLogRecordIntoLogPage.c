/*
 * XREFs of LfsWriteLogRecordIntoLogPage @ 0x1C00C09B0
 * Callers:
 *     LfsWrite @ 0x1C00C0530 (LfsWrite.c)
 *     LfsWriteRestartArea @ 0x1C00F4C1C (LfsWriteRestartArea.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     LfsVerifyLogSpaceAvail @ 0x1C00C1250 (LfsVerifyLogSpaceAvail.c)
 *     LfsPrepareLfcbForLogRecord @ 0x1C00F479C (LfsPrepareLfcbForLogRecord.c)
 */

__int64 __fastcall LfsWriteLogRecordIntoLogPage(
        __int64 a1,
        __int64 a2,
        int a3,
        char **a4,
        int a5,
        _DWORD *a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        int a9,
        __int16 a10,
        unsigned __int64 *a11)
{
  char v11; // r12
  char **v12; // rsi
  int i; // edi
  int v16; // r15d
  __int64 **v17; // r14
  __int64 *v18; // r15
  int v19; // ebx
  int v20; // r14d
  unsigned int v21; // ebx
  int v22; // eax
  NTSTATUS v23; // r12d
  __int64 v24; // rdx
  unsigned __int64 v25; // rbx
  __int64 v26; // rax
  unsigned __int64 *v27; // r12
  __int64 v28; // r13
  int v29; // eax
  unsigned int v30; // r14d
  __int16 v31; // cx
  int v32; // ecx
  unsigned int v33; // ecx
  __int64 v34; // rax
  int v35; // eax
  unsigned __int64 *v36; // r15
  unsigned int v37; // ebp
  int v38; // ebx
  char v40; // bl
  __int64 v41; // r8
  int v42; // r9d
  __int64 v43; // rdx
  __int64 v44; // rbx
  int v45; // ecx
  unsigned __int64 v46; // rbx
  __int64 v47; // rax
  unsigned __int64 *v48; // r8
  unsigned __int32 v49; // edx
  int v50; // eax
  __int64 v51; // r13
  unsigned __int32 v52; // edx
  unsigned __int32 v53; // r10d
  char *v54; // r9
  int v55; // r8d
  int v56; // ecx
  const void *v57; // r11
  void *v58; // rcx
  unsigned __int32 v59; // r9d
  int v60; // eax
  unsigned __int32 v61; // ecx
  __int64 v62; // rax
  __int64 v63; // rax
  int v64; // eax
  __int16 v65; // cx
  unsigned int v66; // edx
  __int64 *v67; // r11
  __int64 v68; // rax
  __int64 v69; // rcx
  _QWORD *v70; // rax
  __int64 *v71; // rdx
  __int64 v72; // r8
  int v73; // [rsp+30h] [rbp-68h]
  unsigned __int32 v74; // [rsp+34h] [rbp-64h]
  int v75; // [rsp+38h] [rbp-60h]
  unsigned int v76; // [rsp+3Ch] [rbp-5Ch]
  char *v77; // [rsp+40h] [rbp-58h]
  __int64 v78; // [rsp+48h] [rbp-50h]
  NTSTATUS Status; // [rsp+A0h] [rbp+8h] BYREF
  unsigned __int64 *v80; // [rsp+A8h] [rbp+10h]
  int v81; // [rsp+B0h] [rbp+18h]
  __int64 v82; // [rsp+B8h] [rbp+20h]

  v80 = (unsigned __int64 *)a2;
  v11 = 0;
  v12 = a4;
  Status = 0;
  LOBYTE(v81) = 0;
  for ( i = 0; a3; a4 += 2 )
  {
    --a3;
    if ( *a4 )
      i += (*((_DWORD *)a4 + 2) + 7) & 0xFFFFFFF8;
  }
  v16 = i;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  v17 = (__int64 **)(a1 + 144);
  if ( *v17 != (__int64 *)v17 )
  {
    v18 = *v17;
    v19 = *(_DWORD *)(a1 + 40);
    v20 = *(_DWORD *)(a1 + 44) & (*v17)[5];
    if ( v20 )
      v21 = v19 - v20;
    else
      v21 = v19 - *(_DWORD *)(a1 + 80);
    if ( i + (unsigned int)*(unsigned __int16 *)(a1 + 96) <= v21 )
    {
      if ( (a10 & 1) != 0 )
        v11 = 1;
      v22 = LfsVerifyLogSpaceAvail(a1, a2, i, a9, v11, (__int64)&Status);
      v23 = Status;
      LODWORD(v82) = v22;
      if ( Status )
      {
        ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
        ExRaiseStatus(v23);
      }
      v81 = v21 - *(unsigned __int16 *)(a1 + 96);
      if ( !v20 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *((_DWORD *)v18 + 10) += *(_DWORD *)(a1 + 80);
        v20 = *(_DWORD *)(a1 + 80);
      }
      v24 = *((unsigned int *)v18 + 10);
      v25 = ((unsigned __int64)(v24 + v18[2]) >> 3) + (v18[4] << *(_DWORD *)(a1 + 124));
      v26 = v18[6];
      v27 = (unsigned __int64 *)(v26 + v24);
      v28 = v26 + (unsigned int)(v24 - v20);
      if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
        *(_DWORD *)(v28 + 16) |= 2u;
      v29 = *(unsigned __int16 *)(a1 + 96);
      *((_DWORD *)v18 + 20) |= 1u;
      v30 = v29 + v20;
      *((_DWORD *)v18 + 10) += i + v29;
      *(_DWORD *)(v28 + 16) |= 1u;
      v18[9] = v25;
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
      {
        *(_QWORD *)(v28 + 32) = v25;
        v31 = *(_WORD *)(a1 + 44) & v18[5];
        *(_WORD *)(v28 + 24) = v31;
        if ( !v31 )
          *(_WORD *)(v28 + 24) = 4096;
      }
      v32 = v81;
      v18[8] = v25;
      v33 = v32 - i;
      *(_QWORD *)(v28 + 8) = v25;
      if ( v33 < *(unsigned __int16 *)(a1 + 96) )
      {
        v66 = v33 + *((_DWORD *)v18 + 10);
        if ( v66 >= *((_DWORD *)v18 + 6) )
        {
          v70 = (_QWORD *)(a1 + 144);
          v71 = *(__int64 **)(a1 + 144);
          v72 = *v71;
          if ( v71[1] != a1 + 144 || *(__int64 **)(v72 + 8) != v71 )
            __fastfail(3u);
          *v70 = v72;
          *(_QWORD *)(v72 + 8) = v70;
          *((_DWORD *)v18 + 21) &= ~2u;
          *((_DWORD *)v18 + 10) += v33;
        }
        else
        {
          *((_DWORD *)v18 + 10) = v66;
        }
      }
      **(_QWORD **)(a1 + 200) = v25;
      v34 = *(_QWORD *)(a1 + 200);
      *(_DWORD *)(a1 + 536) = 1;
      *(_DWORD *)(v34 + 32) = i;
      v35 = *(_DWORD *)(a1 + 428);
      if ( (v35 & 4) != 0 )
        *(_DWORD *)(a1 + 428) = v35 & 0xFFFFFFFB;
      v36 = v80;
      ExReleasePushLockEx(v80[7] + 104, 0LL);
      *a11 = v25;
      memset(v27, 0, *(unsigned __int16 *)(a1 + 96));
      *v27 = v25;
      v27[1] = a8;
      v27[2] = a7;
      if ( a6 )
        *((_DWORD *)v27 + 9) = *a6;
      *((_DWORD *)v27 + 6) = i;
      *((_DWORD *)v27 + 7) = *((_DWORD *)v36 + 8);
      *((_DWORD *)v27 + 8) = a5;
      for ( *((_WORD *)v27 + 20) |= ((unsigned __int8)a10 >> 1) & 6; i; v12 += 2 )
      {
        v37 = *((_DWORD *)v12 + 2);
        if ( *v12 )
        {
          v38 = -v37 & 7;
          memmove((void *)(v28 + v30), *v12, v37);
          v30 += v38 + v37;
          i -= v38 + v37;
        }
      }
      return (unsigned int)v82;
    }
    v17 = (__int64 **)(a1 + 144);
    v16 = i;
  }
  ExReleasePushLockEx(*(_QWORD *)(a2 + 56) + 104LL, 0LL);
  if ( !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a2 + 56)) )
  {
    if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a2 + 56)) )
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 56));
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 56), 1u);
  }
  v40 = a10;
  v76 = LfsVerifyLogSpaceAvail(a1, a2, i, a9, (a10 & 1) != 0, (__int64)&Status);
  if ( Status )
    ExRaiseStatus(Status);
  LfsPrepareLfcbForLogRecord(a1, i + (unsigned int)*(unsigned __int16 *)(a1 + 96), (v40 & 2) != 0);
  v41 = (__int64)(*v17 - 3);
  v82 = v41;
  v42 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v41 + 64);
  if ( !v42 )
  {
    *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
    *(_DWORD *)(v41 + 64) += *(_DWORD *)(a1 + 80);
    v42 = *(_DWORD *)(a1 + 80);
    LOBYTE(v81) = 1;
  }
  v43 = *(unsigned int *)(v41 + 64);
  v44 = *(_QWORD *)(v41 + 56);
  v45 = *(_DWORD *)(a1 + 124);
  Status = *(_DWORD *)(a1 + 40) - v42;
  v46 = ((unsigned __int64)(v43 + *(_QWORD *)(v41 + 40)) >> 3) + (v44 << v45);
  v47 = *(_QWORD *)(v41 + 72);
  v80 = (unsigned __int64 *)(v47 + v43);
  v78 = v47 + (unsigned int)(v43 - v42);
  if ( a5 == 2 && *(__int16 *)(a1 + 422) > 1 )
    *(_DWORD *)(v47 + (unsigned int)(v43 - v42) + 16) |= 2u;
  memset((void *)(v47 + v43), 0, *(unsigned __int16 *)(a1 + 96));
  v48 = v80;
  *v80 = v46;
  v48[1] = a8;
  v48[2] = a7;
  if ( a6 )
    *((_DWORD *)v48 + 9) = *a6;
  v49 = Status;
  *((_DWORD *)v48 + 6) = i;
  *((_DWORD *)v48 + 7) = *(_DWORD *)(a2 + 32);
  *((_DWORD *)v48 + 8) = a5;
  *((_WORD *)v48 + 20) |= ((unsigned __int8)a10 >> 1) & 6;
  if ( i + (unsigned int)*(unsigned __int16 *)(a1 + 96) > v49 )
    *((_WORD *)v48 + 20) |= 1u;
  v50 = *(unsigned __int16 *)(a1 + 96);
  v51 = v82;
  v52 = v49 - v50;
  Status = v52;
  *(_DWORD *)(v82 + 64) += v50;
  v53 = *((_DWORD *)v12 + 2);
  v54 = *v12;
  v55 = -v53 & 7;
  v73 = *(unsigned __int16 *)(a1 + 96);
  v77 = *v12;
  LODWORD(v80) = v53;
  LODWORD(v82) = v55;
  if ( i )
  {
    while ( v54 )
    {
      v56 = *(_DWORD *)(a1 + 44) & *(_DWORD *)(v51 + 64);
      if ( (*(_DWORD *)(v51 + 108) & 4) == 0 )
      {
        v67 = *(__int64 **)(a1 + 136);
        v68 = v51 + 8;
        *(_QWORD *)(v51 + 8) = a1 + 128;
        *(_QWORD *)(v51 + 16) = v67;
        if ( *v67 != a1 + 128 )
          __fastfail(3u);
        *v67 = v68;
        *(_QWORD *)(a1 + 136) = v68;
        *(_DWORD *)(v51 + 108) |= 4u;
        v54 = v77;
      }
      if ( !v73 && !v56 )
      {
        *(_QWORD *)(a1 + 400) -= *(_QWORD *)(a1 + 408);
        *(_DWORD *)(v51 + 64) += *(_DWORD *)(a1 + 80);
        LOBYTE(v81) = 1;
      }
      v57 = v54;
      v58 = (void *)(*(_QWORD *)(v51 + 72) + *(unsigned int *)(v51 + 64));
      v73 = 0;
      if ( v53 > v52 )
      {
        v77 += v52;
        v59 = v52;
        LODWORD(v80) = v53 - v52;
        v74 = v52;
        v75 = 0;
      }
      else
      {
        v74 = v53;
        v75 = v55;
        v59 = v53;
        if ( i != v55 + v53 )
        {
          v60 = *((_DWORD *)v12 + 6);
          v12 += 2;
          LODWORD(v80) = v60;
          LODWORD(v82) = -v60 & 7;
          v77 = *v12;
        }
      }
      memmove(v58, v57, v59);
      i -= v75 + v74;
      v52 = Status - (v75 + v74);
      *(_DWORD *)(v51 + 64) += v75 + v74;
      Status = v52;
      if ( (_BYTE)v81 && !v52 )
        *(_DWORD *)(v78 + 16) &= ~1u;
      if ( !i )
      {
        *(_DWORD *)(v51 + 104) |= 1u;
        *(_DWORD *)(v78 + 16) |= 1u;
        *(_QWORD *)(v51 + 96) = v46;
        if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
        {
          *(_QWORD *)(v78 + 32) = v46;
          v65 = *(_WORD *)(a1 + 44) & *(_WORD *)(v51 + 64);
          *(_WORD *)(v78 + 24) = v65;
          if ( !v65 )
            *(_WORD *)(v78 + 24) = 4096;
        }
      }
      if ( v52 )
      {
        v55 = v82;
        v53 = (unsigned int)v80;
        v54 = v77;
        if ( i )
          continue;
      }
      *(_QWORD *)(v51 + 88) = v46;
      *(_QWORD *)(v78 + 8) = v46;
      if ( v52 < *(unsigned __int16 *)(a1 + 96) )
      {
        v61 = v52 + *(_DWORD *)(v51 + 64);
        if ( v61 >= *(_DWORD *)(v51 + 48) )
        {
          v69 = **v17;
          if ( (__int64 **)(*v17)[1] != v17 || *(__int64 **)(v69 + 8) != *v17 )
            __fastfail(3u);
          *v17 = (__int64 *)v69;
          *(_QWORD *)(v69 + 8) = v17;
          *(_DWORD *)(v51 + 108) &= ~2u;
          *(_DWORD *)(v51 + 64) += v52;
          if ( !i )
            goto LABEL_60;
          v51 = (__int64)(*v17 - 3);
          v78 = *(_QWORD *)(v51 + 72);
        }
        else
        {
          v62 = *(unsigned int *)(a1 + 40);
          *(_DWORD *)(v51 + 64) = v61;
          v78 += v62;
        }
        v52 = *(_DWORD *)(a1 + 40) - *(_DWORD *)(a1 + 80);
        Status = v52;
      }
      v55 = v82;
      v53 = (unsigned int)v80;
      v54 = v77;
LABEL_59:
      if ( !i )
        goto LABEL_60;
    }
    v53 = *((_DWORD *)v12 + 6);
    v12 += 2;
    LODWORD(v80) = v53;
    v55 = -v53 & 7;
    v54 = *v12;
    LODWORD(v82) = v55;
    v77 = v54;
    goto LABEL_59;
  }
LABEL_60:
  *a11 = v46;
  **(_QWORD **)(a1 + 200) = v46;
  v63 = *(_QWORD *)(a1 + 200);
  *(_DWORD *)(a1 + 536) = 1;
  *(_DWORD *)(v63 + 32) = v16;
  v64 = *(_DWORD *)(a1 + 428);
  if ( (v64 & 4) != 0 )
    *(_DWORD *)(a1 + 428) = v64 & 0xFFFFFFFB;
  return v76;
}
