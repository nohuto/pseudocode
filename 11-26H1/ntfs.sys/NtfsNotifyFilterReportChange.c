/*
 * XREFs of NtfsNotifyFilterReportChange
 * Callers:
 *     TxfReportDirNotifyOnAbort
 *     TxfReportDirNotifyOnCommit
 * Callees:
 *     __security_check_cookie
 *     NtfsGetAnyParentScbInternal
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
  __int64 v35; // [rsp+28h] [rbp-E0h]
  __int64 v36; // [rsp+28h] [rbp-E0h]
  __int64 v37; // [rsp+30h] [rbp-D8h]
  __int64 v38; // [rsp+30h] [rbp-D8h]
  __int64 v39; // [rsp+48h] [rbp-C0h]
  __int64 v40; // [rsp+48h] [rbp-C0h]
  __int128 v41; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-A0h]
  __int64 *v43; // [rsp+70h] [rbp-98h]
  __int64 v44; // [rsp+78h] [rbp-90h]
  __int64 v45; // [rsp+80h] [rbp-88h]
  _DWORD v46[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v47; // [rsp+90h] [rbp-78h]
  __int64 v48; // [rsp+98h] [rbp-70h]
  __int64 v49; // [rsp+A0h] [rbp-68h]
  __int64 v50; // [rsp+A8h] [rbp-60h]
  __int64 v51; // [rsp+B0h] [rbp-58h]
  __int64 v52; // [rsp+B8h] [rbp-50h]
  int v53; // [rsp+C0h] [rbp-48h]
  int v54; // [rsp+C4h] [rbp-44h]
  __int64 v55; // [rsp+C8h] [rbp-40h]
  __int64 v56; // [rsp+D0h] [rbp-38h]
  char v57; // [rsp+D8h] [rbp-30h]
  int v58; // [rsp+D9h] [rbp-2Fh]
  __int16 v59; // [rsp+DDh] [rbp-2Bh]
  char v60; // [rsp+DFh] [rbp-29h]

  v45 = a7;
  v42 = a9;
  v43 = a12;
  v46[1] = 0;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  result = *((_QWORD *)a2 + 1);
  v41 = 0LL;
  v16 = a3;
  v44 = a8;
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
        {
          v22 = v19;
        }
        result += 2LL;
      }
      if ( v18 == v19 )
      {
        v46[0] = 88;
        LOWORD(v41) = v21 - v16;
        *((_QWORD *)&v41 + 1) = v20 + v16;
        v47 = *a10;
        v48 = a10[1];
        v23 = *((_DWORD *)a10 + 12);
        v49 = a10[2];
        v50 = a10[3];
        v51 = a10[4];
        v52 = a10[5];
        v24 = v23 & 0x5AFFB7;
        WORD1(v41) = v21 - v16;
        if ( (v23 & 0x30000000) != 0 )
        {
          v24 = v23 & 0x5AFFA7 | 0x10;
        }
        if ( !v24 )
        {
          v24 = 128;
        }
        v53 = v24;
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
            {
              v34 = 4;
            }
            else
            {
              v34 = *((unsigned __int16 *)a10 + 27);
            }
            v26 = v34 + v25;
          }
          else
          {
            v26 = 0;
          }
        }
        v27 = v45;
        v54 = v26;
        v55 = *v43;
        v28 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 8LL);
        LODWORD(v39) = 1;
        v57 = a4;
        v29 = v44;
        v56 = v28;
        LODWORD(v37) = a6;
        LODWORD(v35) = a5;
        FsRtlNotifyFilterReportChangeLiteEx(
          a1 + 768,
          a1 + 752,
          (__int64)&v41,
          v45,
          v35,
          v37,
          v44,
          v42,
          v39,
          (__int64)v46);
        result = NtfsGetAnyParentScbInternal(a1);
        for ( i = result; result; i = result )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(i + 184) + 4LL) & 0x20100) != 0 )
          {
            break;
          }
          v31 = (_WORD *)(*((_QWORD *)&v41 + 1) - 4LL);
          for ( *((_QWORD *)&v41 + 1) = v31; *v31 != 92; *((_QWORD *)&v41 + 1) = v31 )
          {
            --v31;
          }
          v32 = v31 + 1;
          v33 = a2[4] - (_WORD)v32;
          *((_QWORD *)&v41 + 1) = v32;
          LOWORD(v41) = *a2 + v33;
          LODWORD(v40) = 0;
          LODWORD(v38) = a6;
          LODWORD(v36) = a5;
          FsRtlNotifyFilterReportChangeLiteEx(
            i + 768,
            i + 752,
            (__int64)&v41,
            v27,
            v36,
            v38,
            v29,
            v42,
            v40,
            (__int64)v46);
          result = NtfsGetAnyParentScbInternal(i);
        }
      }
    }
  }
  return result;
}
