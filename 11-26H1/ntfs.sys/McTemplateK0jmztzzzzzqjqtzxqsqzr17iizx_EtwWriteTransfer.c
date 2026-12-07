/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxqsqzr17iizx_EtwWriteTransfer
 * Callers:
 *     NtfsIoPerfLogFileObjectInfo
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxqsqzr17iizx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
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
        char a18,
        char a19,
        const char *a20,
        int a21,
        __int64 a22,
        int a23,
        char a24,
        const wchar_t *a25,
        char a26)
{
  const wchar_t *v26; // rdx
  __int64 v27; // rcx
  int v28; // r8d
  __int64 v29; // rax
  int v30; // eax
  const wchar_t *v31; // rax
  __int64 v32; // rdx
  int v33; // edx
  const wchar_t *v34; // rax
  __int64 v35; // rdx
  int v36; // edx
  const wchar_t *v37; // rax
  __int64 v38; // rdx
  int v39; // edx
  const wchar_t *v40; // rax
  __int64 v41; // rdx
  int v42; // edx
  const wchar_t *v43; // rdx
  __int64 v44; // rax
  int v45; // eax
  const wchar_t *v46; // rdx
  __int64 v47; // rax
  int v48; // eax
  const char *v49; // rdx
  __int64 v50; // rax
  int v51; // eax
  const wchar_t *v52; // rax
  bool v53; // zf
  __int64 v55; // [rsp+30h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR v56; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v57; // [rsp+50h] [rbp-B0h]
  __int64 v58; // [rsp+58h] [rbp-A8h]
  __int64 v59; // [rsp+60h] [rbp-A0h]
  __int64 v60; // [rsp+68h] [rbp-98h]
  const wchar_t *v61; // [rsp+70h] [rbp-90h]
  int v62; // [rsp+78h] [rbp-88h]
  int v63; // [rsp+7Ch] [rbp-84h]
  char *v64; // [rsp+80h] [rbp-80h]
  __int64 v65; // [rsp+88h] [rbp-78h]
  const wchar_t *v66; // [rsp+90h] [rbp-70h]
  int v67; // [rsp+98h] [rbp-68h]
  int v68; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v69; // [rsp+A0h] [rbp-60h]
  int v70; // [rsp+A8h] [rbp-58h]
  int v71; // [rsp+ACh] [rbp-54h]
  const wchar_t *v72; // [rsp+B0h] [rbp-50h]
  int v73; // [rsp+B8h] [rbp-48h]
  int v74; // [rsp+BCh] [rbp-44h]
  const wchar_t *v75; // [rsp+C0h] [rbp-40h]
  int v76; // [rsp+C8h] [rbp-38h]
  int v77; // [rsp+CCh] [rbp-34h]
  const wchar_t *v78; // [rsp+D0h] [rbp-30h]
  int v79; // [rsp+D8h] [rbp-28h]
  int v80; // [rsp+DCh] [rbp-24h]
  char *v81; // [rsp+E0h] [rbp-20h]
  __int64 v82; // [rsp+E8h] [rbp-18h]
  __int64 v83; // [rsp+F0h] [rbp-10h]
  __int64 v84; // [rsp+F8h] [rbp-8h]
  char *v85; // [rsp+100h] [rbp+0h]
  __int64 v86; // [rsp+108h] [rbp+8h]
  char *v87; // [rsp+110h] [rbp+10h]
  __int64 v88; // [rsp+118h] [rbp+18h]
  const wchar_t *v89; // [rsp+120h] [rbp+20h]
  int v90; // [rsp+128h] [rbp+28h]
  int v91; // [rsp+12Ch] [rbp+2Ch]
  char *v92; // [rsp+130h] [rbp+30h]
  __int64 v93; // [rsp+138h] [rbp+38h]
  char *v94; // [rsp+140h] [rbp+40h]
  __int64 v95; // [rsp+148h] [rbp+48h]
  const char *v96; // [rsp+150h] [rbp+50h]
  int v97; // [rsp+158h] [rbp+58h]
  int v98; // [rsp+15Ch] [rbp+5Ch]
  int *v99; // [rsp+160h] [rbp+60h]
  __int64 v100; // [rsp+168h] [rbp+68h]
  __int64 v101; // [rsp+170h] [rbp+70h]
  int v102; // [rsp+178h] [rbp+78h]
  int v103; // [rsp+17Ch] [rbp+7Ch]
  __int64 *v104; // [rsp+180h] [rbp+80h]
  __int64 v105; // [rsp+188h] [rbp+88h]
  char *v106; // [rsp+190h] [rbp+90h]
  __int64 v107; // [rsp+198h] [rbp+98h]
  const wchar_t *v108; // [rsp+1A0h] [rbp+A0h]
  int v109; // [rsp+1A8h] [rbp+A8h]
  int v110; // [rsp+1ACh] [rbp+ACh]
  char *v111; // [rsp+1B0h] [rbp+B0h]
  __int64 v112; // [rsp+1B8h] [rbp+B8h]

  v26 = a6;
  v27 = -1LL;
  v55 = 0LL;
  v57 = a4;
  v58 = 16LL;
  v28 = 10;
  v59 = a5;
  v60 = 8LL;
  if ( a6 )
  {
    v29 = -1LL;
    do
    {
      ++v29;
    }
    while ( a6[v29] );
    v30 = 2 * v29 + 2;
  }
  else
  {
    v30 = 10;
  }
  v62 = v30;
  v63 = 0;
  v64 = &a7;
  v31 = a8;
  if ( !a6 )
  {
    v26 = L"NULL";
  }
  v65 = 4LL;
  v61 = v26;
  if ( a8 )
  {
    v32 = -1LL;
    do
    {
      ++v32;
    }
    while ( a8[v32] );
    v33 = 2 * v32 + 2;
  }
  else
  {
    v33 = 10;
  }
  v67 = v33;
  v68 = 0;
  if ( !a8 )
  {
    v31 = L"NULL";
  }
  v66 = v31;
  v34 = a9;
  if ( a9 )
  {
    v35 = -1LL;
    do
    {
      ++v35;
    }
    while ( a9[v35] );
    v36 = 2 * v35 + 2;
  }
  else
  {
    v36 = 10;
  }
  v70 = v36;
  v71 = 0;
  if ( !a9 )
  {
    v34 = L"NULL";
  }
  v69 = v34;
  v37 = a10;
  if ( a10 )
  {
    v38 = -1LL;
    do
    {
      ++v38;
    }
    while ( a10[v38] );
    v39 = 2 * v38 + 2;
  }
  else
  {
    v39 = 10;
  }
  v73 = v39;
  v74 = 0;
  if ( !a10 )
  {
    v37 = L"NULL";
  }
  v72 = v37;
  v40 = a11;
  if ( a11 )
  {
    v41 = -1LL;
    do
    {
      ++v41;
    }
    while ( a11[v41] );
    v42 = 2 * v41 + 2;
  }
  else
  {
    v42 = 10;
  }
  v76 = v42;
  v43 = a12;
  if ( !a11 )
  {
    v40 = L"NULL";
  }
  v77 = 0;
  v75 = v40;
  if ( a12 )
  {
    v44 = -1LL;
    do
    {
      ++v44;
    }
    while ( a12[v44] );
    v45 = 2 * v44 + 2;
  }
  else
  {
    v45 = 10;
  }
  v79 = v45;
  v80 = 0;
  v81 = &a13;
  if ( !a12 )
  {
    v43 = L"NULL";
  }
  v83 = a14;
  v78 = v43;
  v46 = a17;
  v85 = &a15;
  v87 = &a16;
  v82 = 4LL;
  v84 = 16LL;
  v86 = 4LL;
  v88 = 4LL;
  if ( a17 )
  {
    v47 = -1LL;
    do
    {
      ++v47;
    }
    while ( a17[v47] );
    v48 = 2 * v47 + 2;
  }
  else
  {
    v48 = 10;
  }
  v90 = v48;
  v91 = 0;
  if ( !a17 )
  {
    v46 = L"NULL";
  }
  v92 = &a18;
  v89 = v46;
  v49 = a20;
  v93 = 8LL;
  v94 = &a19;
  v95 = 4LL;
  if ( a20 )
  {
    v50 = -1LL;
    do
    {
      ++v50;
    }
    while ( a20[v50] );
    v51 = v50 + 1;
  }
  else
  {
    v51 = 5;
  }
  v97 = v51;
  v98 = 0;
  v99 = &a21;
  v101 = a22;
  if ( !a20 )
  {
    v49 = "NULL";
  }
  v96 = v49;
  v102 = 2 * a21;
  v104 = &v55;
  v106 = &a24;
  v52 = a25;
  v100 = 4LL;
  v103 = 0;
  v105 = 8LL;
  v107 = 8LL;
  v53 = a25 == 0LL;
  if ( a25 )
  {
    do
    {
      ++v27;
    }
    while ( a25[v27] );
    v28 = 2 * v27 + 2;
    v53 = a25 == 0LL;
  }
  if ( v53 )
  {
    v52 = L"NULL";
  }
  v109 = v28;
  v108 = v52;
  v110 = 0;
  v111 = &a26;
  v112 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_HIGH_IO_LATENCY_NO_BYTES,
           0LL,
           0x18u,
           &v56);
}
