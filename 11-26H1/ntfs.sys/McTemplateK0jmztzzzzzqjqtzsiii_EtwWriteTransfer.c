/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzsiii_EtwWriteTransfer
 * Callers:
 *     NtfsCreateUsnJournal
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzsiii_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        const wchar_t *a6,
        char a7,
        const wchar_t *a8,
        const wchar_t *a9,
        const wchar_t *a10,
        const wchar_t *a11,
        const wchar_t *a12,
        char a13,
        __int64 a14,
        char a15,
        char a16,
        const wchar_t *a17,
        const char *a18,
        char a19,
        char a20,
        char a21)
{
  const wchar_t *v21; // rdx
  __int64 v22; // rcx
  int v24; // r8d
  __int64 v25; // rax
  int v26; // eax
  const wchar_t *v27; // rax
  __int64 v28; // rdx
  int v29; // edx
  const wchar_t *v30; // rax
  __int64 v31; // rdx
  int v32; // edx
  const wchar_t *v33; // rax
  __int64 v34; // rdx
  int v35; // edx
  const wchar_t *v36; // rax
  __int64 v37; // rdx
  int v38; // edx
  const wchar_t *v39; // rdx
  __int64 v40; // rax
  int v41; // eax
  const wchar_t *v42; // rdx
  bool v43; // zf
  const char *v44; // rax
  int v45; // ecx
  __int64 v47; // rax
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v49; // [rsp+40h] [rbp-C0h]
  __int64 v50; // [rsp+48h] [rbp-B8h]
  __int64 v51; // [rsp+50h] [rbp-B0h]
  __int64 v52; // [rsp+58h] [rbp-A8h]
  const wchar_t *v53; // [rsp+60h] [rbp-A0h]
  int v54; // [rsp+68h] [rbp-98h]
  int v55; // [rsp+6Ch] [rbp-94h]
  char *v56; // [rsp+70h] [rbp-90h]
  __int64 v57; // [rsp+78h] [rbp-88h]
  const wchar_t *v58; // [rsp+80h] [rbp-80h]
  int v59; // [rsp+88h] [rbp-78h]
  int v60; // [rsp+8Ch] [rbp-74h]
  const wchar_t *v61; // [rsp+90h] [rbp-70h]
  int v62; // [rsp+98h] [rbp-68h]
  int v63; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v64; // [rsp+A0h] [rbp-60h]
  int v65; // [rsp+A8h] [rbp-58h]
  int v66; // [rsp+ACh] [rbp-54h]
  const wchar_t *v67; // [rsp+B0h] [rbp-50h]
  int v68; // [rsp+B8h] [rbp-48h]
  int v69; // [rsp+BCh] [rbp-44h]
  const wchar_t *v70; // [rsp+C0h] [rbp-40h]
  int v71; // [rsp+C8h] [rbp-38h]
  int v72; // [rsp+CCh] [rbp-34h]
  char *v73; // [rsp+D0h] [rbp-30h]
  __int64 v74; // [rsp+D8h] [rbp-28h]
  __int64 v75; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E8h] [rbp-18h]
  char *v77; // [rsp+F0h] [rbp-10h]
  __int64 v78; // [rsp+F8h] [rbp-8h]
  char *v79; // [rsp+100h] [rbp+0h]
  __int64 v80; // [rsp+108h] [rbp+8h]
  const wchar_t *v81; // [rsp+110h] [rbp+10h]
  int v82; // [rsp+118h] [rbp+18h]
  int v83; // [rsp+11Ch] [rbp+1Ch]
  const char *v84; // [rsp+120h] [rbp+20h]
  int v85; // [rsp+128h] [rbp+28h]
  int v86; // [rsp+12Ch] [rbp+2Ch]
  char *v87; // [rsp+130h] [rbp+30h]
  __int64 v88; // [rsp+138h] [rbp+38h]
  char *v89; // [rsp+140h] [rbp+40h]
  __int64 v90; // [rsp+148h] [rbp+48h]
  char *v91; // [rsp+150h] [rbp+50h]
  __int64 v92; // [rsp+158h] [rbp+58h]

  v21 = a6;
  v22 = -1LL;
  v49 = a4;
  v50 = 16LL;
  v51 = a5;
  v52 = 8LL;
  v24 = 10;
  if ( a6 )
  {
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( a6[v25] );
    v26 = 2 * v25 + 2;
  }
  else
  {
    v26 = 10;
  }
  v54 = v26;
  v55 = 0;
  v56 = &a7;
  v27 = a8;
  if ( !a6 )
  {
    v21 = L"NULL";
  }
  v57 = 4LL;
  v53 = v21;
  if ( a8 )
  {
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( a8[v28] );
    v29 = 2 * v28 + 2;
  }
  else
  {
    v29 = 10;
  }
  v59 = v29;
  v60 = 0;
  if ( !a8 )
  {
    v27 = L"NULL";
  }
  v58 = v27;
  v30 = a9;
  if ( a9 )
  {
    v31 = -1LL;
    do
    {
      ++v31;
    }
    while ( a9[v31] );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v32 = 10;
  }
  v62 = v32;
  v63 = 0;
  if ( !a9 )
  {
    v30 = L"NULL";
  }
  v61 = v30;
  v33 = a10;
  if ( a10 )
  {
    v34 = -1LL;
    do
    {
      ++v34;
    }
    while ( a10[v34] );
    v35 = 2 * v34 + 2;
  }
  else
  {
    v35 = 10;
  }
  v65 = v35;
  v66 = 0;
  if ( !a10 )
  {
    v33 = L"NULL";
  }
  v64 = v33;
  v36 = a11;
  if ( a11 )
  {
    v37 = -1LL;
    do
    {
      ++v37;
    }
    while ( a11[v37] );
    v38 = 2 * v37 + 2;
  }
  else
  {
    v38 = 10;
  }
  v68 = v38;
  v39 = a12;
  if ( !a11 )
  {
    v36 = L"NULL";
  }
  v69 = 0;
  v67 = v36;
  if ( a12 )
  {
    v40 = -1LL;
    do
    {
      ++v40;
    }
    while ( a12[v40] );
    v41 = 2 * v40 + 2;
  }
  else
  {
    v41 = 10;
  }
  v71 = v41;
  v72 = 0;
  v73 = &a13;
  if ( !a12 )
  {
    v39 = L"NULL";
  }
  v75 = a14;
  v70 = v39;
  v42 = a17;
  v77 = &a15;
  v79 = &a16;
  v74 = 4LL;
  v76 = 16LL;
  v78 = 4LL;
  v80 = 4LL;
  v43 = a17 == 0LL;
  if ( a17 )
  {
    v47 = -1LL;
    do
    {
      ++v47;
    }
    while ( a17[v47] );
    v24 = 2 * v47 + 2;
    v43 = a17 == 0LL;
  }
  v44 = a18;
  if ( v43 )
  {
    v42 = L"NULL";
  }
  v81 = v42;
  v82 = v24;
  v83 = 0;
  if ( a18 )
  {
    do
    {
      ++v22;
    }
    while ( a18[v22] );
    v45 = v22 + 1;
  }
  else
  {
    v45 = 5;
  }
  v85 = v45;
  v86 = 0;
  if ( !a18 )
  {
    v44 = "NULL";
  }
  v88 = 8LL;
  v84 = v44;
  v90 = 8LL;
  v87 = &a19;
  v92 = 8LL;
  v89 = &a20;
  v91 = &a21;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, &NTFS_USN_JOURNAL_CREATED, a3, 0x13u, &v48);
}
