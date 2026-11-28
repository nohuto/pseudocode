/*
 * XREFs of NtfsNotifyFilterReportChange @ 0x1401EA130
 * Callers:
 *     TxfReportDirNotifyOnAbort @ 0x1401E9344 (TxfReportDirNotifyOnAbort.c)
 *     TxfReportDirNotifyOnCommit @ 0x1401E9F40 (TxfReportDirNotifyOnCommit.c)
 * Callees:
 *     NtfsGetAnyParentScbInternal @ 0x14001FD90 (NtfsGetAnyParentScbInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall NtfsNotifyFilterReportChange(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 a3,
        char a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        int a11,
        __int64 *a12)
{
  unsigned __int64 result; // rax
  __int64 v16; // r12
  __int64 AnyParentScbInternal; // rax
  int v18; // edi
  int v19; // ebx
  unsigned __int64 v20; // r10
  __int64 v21; // r9
  int v22; // edx
  int v23; // ecx
  int v24; // eax
  int v25; // eax
  int v26; // eax
  __int64 v27; // r12
  __int64 v28; // rcx
  __int64 v29; // r13
  __int64 i; // rbx
  _WORD *v31; // rcx
  _WORD *v32; // rcx
  __int16 v33; // ax
  int v34; // edx
  __int128 v35; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v36; // [rsp+68h] [rbp-A0h]
  __int64 *v37; // [rsp+70h] [rbp-98h]
  __int64 v38; // [rsp+78h] [rbp-90h]
  __int64 v39; // [rsp+80h] [rbp-88h]
  _DWORD v40[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v41; // [rsp+90h] [rbp-78h]
  __int64 v42; // [rsp+98h] [rbp-70h]
  __int64 v43; // [rsp+A0h] [rbp-68h]
  __int64 v44; // [rsp+A8h] [rbp-60h]
  __int64 v45; // [rsp+B0h] [rbp-58h]
  __int64 v46; // [rsp+B8h] [rbp-50h]
  int v47; // [rsp+C0h] [rbp-48h]
  int v48; // [rsp+C4h] [rbp-44h]
  __int64 v49; // [rsp+C8h] [rbp-40h]
  __int64 v50; // [rsp+D0h] [rbp-38h]
  char v51; // [rsp+D8h] [rbp-30h]
  int v52; // [rsp+D9h] [rbp-2Fh]
  __int16 v53; // [rsp+DDh] [rbp-2Bh]
  char v54; // [rsp+DFh] [rbp-29h]

  v39 = a7;
  v36 = a9;
  v37 = a12;
  v40[1] = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  result = *((_QWORD *)a2 + 1);
  v35 = 0LL;
  v16 = a3;
  v38 = a8;
  if ( *(_WORD *)result == 92 )
  {
    result = *(_QWORD *)(a1 + 184);
    if ( (*(_DWORD *)(result + 4) & 0x20100) == 0 )
    {
      AnyParentScbInternal = a1;
      v18 = 0;
      v19 = 0;
      do
      {
        ++v18;
        AnyParentScbInternal = NtfsGetAnyParentScbInternal(AnyParentScbInternal);
      }
      while ( AnyParentScbInternal );
      v20 = *((_QWORD *)a2 + 1);
      v21 = *a2;
      for ( result = v20; result < v20 + v21; v19 = v22 )
      {
        v22 = v19 + 1;
        if ( *(_WORD *)result != 92 )
          v22 = v19;
        result += 2LL;
      }
      if ( v18 == v19 )
      {
        v40[0] = 88;
        LOWORD(v35) = v21 - v16;
        *((_QWORD *)&v35 + 1) = v20 + v16;
        v41 = *a10;
        v42 = a10[1];
        v23 = *((_DWORD *)a10 + 12);
        v43 = a10[2];
        v44 = a10[3];
        v45 = a10[4];
        v46 = a10[5];
        v24 = v23 & 0x5AFFB7;
        WORD1(v35) = v21 - v16;
        if ( (v23 & 0x30000000) != 0 )
          v24 = v23 & 0x5AFFA7 | 0x10;
        if ( !v24 )
          v24 = 128;
        v47 = v24;
        if ( (v23 & 0x400) != 0 )
        {
          v26 = *((_DWORD *)a10 + 13);
        }
        else
        {
          v25 = *((unsigned __int16 *)a10 + 26);
          if ( (_WORD)v25 )
          {
            if ( *((unsigned __int16 *)a10 + 27) <= 4u )
              v34 = 4;
            else
              v34 = *((unsigned __int16 *)a10 + 27);
            v26 = v34 + v25;
          }
          else
          {
            v26 = 0;
          }
        }
        v27 = v39;
        v48 = v26;
        v49 = *v37;
        v28 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL);
        v51 = a4;
        v29 = v38;
        v50 = v28;
        FsRtlNotifyFilterReportChangeLiteEx(a1 + 768, a1 + 752, &v35, v39, a5, a6, v38, v36, 1, v40);
        result = NtfsGetAnyParentScbInternal(a1);
        for ( i = result; result; i = result )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(i + 184) + 4LL) & 0x20100) != 0 )
            break;
          v31 = (_WORD *)(*((_QWORD *)&v35 + 1) - 4LL);
          for ( *((_QWORD *)&v35 + 1) = v31; *v31 != 92; *((_QWORD *)&v35 + 1) = v31 )
            --v31;
          v32 = v31 + 1;
          v33 = a2[4] - (_WORD)v32;
          *((_QWORD *)&v35 + 1) = v32;
          LOWORD(v35) = *a2 + v33;
          FsRtlNotifyFilterReportChangeLiteEx(i + 768, i + 752, &v35, v27, a5, a6, v29, v36, 0, v40);
          result = NtfsGetAnyParentScbInternal(i);
        }
      }
    }
  }
  return result;
}
