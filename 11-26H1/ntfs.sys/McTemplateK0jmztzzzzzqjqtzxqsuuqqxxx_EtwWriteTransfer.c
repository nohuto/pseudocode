/*
 * XREFs of McTemplateK0jmztzzzzzqjqtzxqsuuqqxxx_EtwWriteTransfer
 * Callers:
 *     NtfsReleaseVcb
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0jmztzzzzzqjqtzxqsuuqqxxx_EtwWriteTransfer(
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
        int a18,
        char a19,
        const char *a20,
        char a21,
        char a22,
        char a23,
        int a24,
        char a25,
        char a26,
        char a27)
{
  __int64 v27; // rcx
  const wchar_t *v28; // rax
  int v29; // edx
  __int64 v30; // r8
  int v31; // r8d
  const wchar_t *v32; // rax
  __int64 v33; // r8
  int v34; // r8d
  const wchar_t *v35; // rax
  __int64 v36; // r8
  int v37; // r8d
  const wchar_t *v38; // rax
  __int64 v39; // r8
  int v40; // r8d
  const wchar_t *v41; // rax
  __int64 v42; // r8
  int v43; // r8d
  const wchar_t *v44; // rax
  __int64 v45; // r8
  int v46; // r8d
  const wchar_t *v47; // rax
  bool v48; // zf
  __int64 v49; // rdx
  const char *v50; // rax
  int v51; // ecx
  int v53; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v54; // [rsp+38h] [rbp-C8h] BYREF
  _EVENT_DATA_DESCRIPTOR v55; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v56; // [rsp+50h] [rbp-B0h]
  __int64 v57; // [rsp+58h] [rbp-A8h]
  __int64 v58; // [rsp+60h] [rbp-A0h]
  __int64 v59; // [rsp+68h] [rbp-98h]
  const wchar_t *v60; // [rsp+70h] [rbp-90h]
  int v61; // [rsp+78h] [rbp-88h]
  int v62; // [rsp+7Ch] [rbp-84h]
  char *v63; // [rsp+80h] [rbp-80h]
  __int64 v64; // [rsp+88h] [rbp-78h]
  const wchar_t *v65; // [rsp+90h] [rbp-70h]
  int v66; // [rsp+98h] [rbp-68h]
  int v67; // [rsp+9Ch] [rbp-64h]
  const wchar_t *v68; // [rsp+A0h] [rbp-60h]
  int v69; // [rsp+A8h] [rbp-58h]
  int v70; // [rsp+ACh] [rbp-54h]
  const wchar_t *v71; // [rsp+B0h] [rbp-50h]
  int v72; // [rsp+B8h] [rbp-48h]
  int v73; // [rsp+BCh] [rbp-44h]
  const wchar_t *v74; // [rsp+C0h] [rbp-40h]
  int v75; // [rsp+C8h] [rbp-38h]
  int v76; // [rsp+CCh] [rbp-34h]
  const wchar_t *v77; // [rsp+D0h] [rbp-30h]
  int v78; // [rsp+D8h] [rbp-28h]
  int v79; // [rsp+DCh] [rbp-24h]
  char *v80; // [rsp+E0h] [rbp-20h]
  __int64 v81; // [rsp+E8h] [rbp-18h]
  __int64 v82; // [rsp+F0h] [rbp-10h]
  __int64 v83; // [rsp+F8h] [rbp-8h]
  char *v84; // [rsp+100h] [rbp+0h]
  __int64 v85; // [rsp+108h] [rbp+8h]
  char *v86; // [rsp+110h] [rbp+10h]
  __int64 v87; // [rsp+118h] [rbp+18h]
  const wchar_t *v88; // [rsp+120h] [rbp+20h]
  int v89; // [rsp+128h] [rbp+28h]
  int v90; // [rsp+12Ch] [rbp+2Ch]
  __int64 *v91; // [rsp+130h] [rbp+30h]
  __int64 v92; // [rsp+138h] [rbp+38h]
  char *v93; // [rsp+140h] [rbp+40h]
  __int64 v94; // [rsp+148h] [rbp+48h]
  const char *v95; // [rsp+150h] [rbp+50h]
  int v96; // [rsp+158h] [rbp+58h]
  int v97; // [rsp+15Ch] [rbp+5Ch]
  char *v98; // [rsp+160h] [rbp+60h]
  __int64 v99; // [rsp+168h] [rbp+68h]
  char *v100; // [rsp+170h] [rbp+70h]
  __int64 v101; // [rsp+178h] [rbp+78h]
  char *v102; // [rsp+180h] [rbp+80h]
  __int64 v103; // [rsp+188h] [rbp+88h]
  int *v104; // [rsp+190h] [rbp+90h]
  __int64 v105; // [rsp+198h] [rbp+98h]
  char *v106; // [rsp+1A0h] [rbp+A0h]
  __int64 v107; // [rsp+1A8h] [rbp+A8h]
  char *v108; // [rsp+1B0h] [rbp+B0h]
  __int64 v109; // [rsp+1B8h] [rbp+B8h]
  char *v110; // [rsp+1C0h] [rbp+C0h]
  __int64 v111; // [rsp+1C8h] [rbp+C8h]

  v27 = -1LL;
  v56 = a4;
  v58 = a5;
  v28 = a6;
  v53 = 32;
  v54 = 30000LL;
  v29 = 10;
  v57 = 16LL;
  v59 = 8LL;
  if ( a6 )
  {
    v30 = -1LL;
    do
    {
      ++v30;
    }
    while ( a6[v30] );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v31 = 10;
  }
  v61 = v31;
  v62 = 0;
  if ( !a6 )
  {
    v28 = L"NULL";
  }
  v64 = 4LL;
  v60 = v28;
  v63 = &a7;
  v32 = a8;
  if ( a8 )
  {
    v33 = -1LL;
    do
    {
      ++v33;
    }
    while ( a8[v33] );
    v34 = 2 * v33 + 2;
  }
  else
  {
    v34 = 10;
  }
  v66 = v34;
  v67 = 0;
  if ( !a8 )
  {
    v32 = L"NULL";
  }
  v65 = v32;
  v35 = a9;
  if ( a9 )
  {
    v36 = -1LL;
    do
    {
      ++v36;
    }
    while ( a9[v36] );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v37 = 10;
  }
  v69 = v37;
  v70 = 0;
  if ( !a9 )
  {
    v35 = L"NULL";
  }
  v68 = v35;
  v38 = a10;
  if ( a10 )
  {
    v39 = -1LL;
    do
    {
      ++v39;
    }
    while ( a10[v39] );
    v40 = 2 * v39 + 2;
  }
  else
  {
    v40 = 10;
  }
  v72 = v40;
  v73 = 0;
  if ( !a10 )
  {
    v38 = L"NULL";
  }
  v71 = v38;
  v41 = a11;
  if ( a11 )
  {
    v42 = -1LL;
    do
    {
      ++v42;
    }
    while ( a11[v42] );
    v43 = 2 * v42 + 2;
  }
  else
  {
    v43 = 10;
  }
  v75 = v43;
  v76 = 0;
  if ( !a11 )
  {
    v41 = L"NULL";
  }
  v74 = v41;
  v44 = a12;
  if ( a12 )
  {
    v45 = -1LL;
    do
    {
      ++v45;
    }
    while ( a12[v45] );
    v46 = 2 * v45 + 2;
  }
  else
  {
    v46 = 10;
  }
  v78 = v46;
  v79 = 0;
  if ( !a12 )
  {
    v44 = L"NULL";
  }
  v81 = 4LL;
  v77 = v44;
  v80 = &a13;
  v82 = a14;
  v84 = &a15;
  v86 = &a16;
  v47 = a17;
  v83 = 16LL;
  v85 = 4LL;
  v87 = 4LL;
  v48 = a17 == 0LL;
  if ( a17 )
  {
    v49 = -1LL;
    do
    {
      ++v49;
    }
    while ( a17[v49] );
    v29 = 2 * v49 + 2;
    v48 = a17 == 0LL;
  }
  if ( v48 )
  {
    v47 = L"NULL";
  }
  v89 = v29;
  v88 = v47;
  v91 = &v54;
  v93 = &a19;
  v50 = a20;
  v90 = 0;
  v92 = 8LL;
  v94 = 4LL;
  if ( a20 )
  {
    do
    {
      ++v27;
    }
    while ( a20[v27] );
    v51 = v27 + 1;
  }
  else
  {
    v51 = 5;
  }
  v96 = v51;
  v97 = 0;
  if ( !a20 )
  {
    v50 = "NULL";
  }
  v99 = 1LL;
  v95 = v50;
  v101 = 1LL;
  v98 = &a21;
  v103 = 4LL;
  v100 = &a22;
  v105 = 4LL;
  v102 = &a23;
  v107 = 8LL;
  v104 = &v53;
  v106 = &a25;
  v108 = &a26;
  v110 = &a27;
  v109 = 8LL;
  v111 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(
           NtfsGeneralEventProvider_Context,
           &NTFS_HIGH_EX_RESOURCE_DURATION,
           0LL,
           0x19u,
           &v55);
}
