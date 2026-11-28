/*
 * XREFs of ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x1800DAFC0
 * Callers:
 *     ??$save_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x1800DD078 (--$save_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVoutput_archive@0@AEAV-$vector_nothrow@VSto.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800DC244 (--$process@V-$nvp@AEAJ@tson@@@output_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEAUansistring_tag@tson@@@tson@@V?$nvp@AEAG@2@V12@V?$nvp@AEAI@2@V?$nvp@AEAUstring_tag@tson@@@2@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_tag@tson@@@1@0@Z @ 0x18022165C (--$process@V-$nvp@AEAUansistring_tag@tson@@@tson@@V-$nvp@AEAG@2@V12@V-$nvp@AEAI@2@V-$nvp@AEAUstr.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

void __fastcall tson::save_nothrow(tson *this, struct tson::output_archive *a2, struct wil::StoredFailureInfo *a3)
{
  __int64 v3; // r8
  __int64 v5; // rax
  __int64 v6; // rcx
  __int128 v7; // xmm0
  __int64 v8; // r8
  __int64 v9; // rcx
  __int128 v10; // xmm0
  __int64 v11; // r8
  __int64 v12; // rcx
  __int128 v13; // xmm0
  __int64 v14; // rcx
  __int128 v15; // xmm0
  __int128 v16; // [rsp+40h] [rbp-C0h] BYREF
  int *v17; // [rsp+50h] [rbp-B0h]
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  char v19; // [rsp+60h] [rbp-A0h]
  __int128 *v20; // [rsp+68h] [rbp-98h]
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  char v22; // [rsp+78h] [rbp-88h]
  __int128 *v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h] BYREF
  char v25; // [rsp+90h] [rbp-70h]
  int *v26; // [rsp+98h] [rbp-68h]
  const char *v27; // [rsp+A0h] [rbp-60h]
  char v28; // [rsp+A8h] [rbp-58h]
  __int128 *v29; // [rsp+B0h] [rbp-50h]
  const char *v30; // [rsp+B8h] [rbp-48h]
  char v31; // [rsp+C0h] [rbp-40h]
  __int16 *v32; // [rsp+C8h] [rbp-38h]
  const char *v33; // [rsp+D0h] [rbp-30h]
  char v34; // [rsp+D8h] [rbp-28h]
  __int128 *v35; // [rsp+E0h] [rbp-20h]
  __int16 v36; // [rsp+E8h] [rbp-18h] BYREF
  int v37; // [rsp+ECh] [rbp-14h] BYREF
  int v38; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v39; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v40; // [rsp+108h] [rbp+8h]
  __int128 v41; // [rsp+110h] [rbp+10h] BYREF
  __int64 v42; // [rsp+120h] [rbp+20h]
  __int128 v43; // [rsp+128h] [rbp+28h] BYREF
  __int64 v44; // [rsp+138h] [rbp+38h]
  __int128 v45; // [rsp+140h] [rbp+40h] BYREF
  __int64 v46; // [rsp+150h] [rbp+50h]

  v3 = *((_QWORD *)a2 + 7);
  v38 = *((_DWORD *)a2 + 2);
  v36 = *((_WORD *)a2 + 32);
  v37 = *(_DWORD *)a2;
  v5 = -1LL;
  *(_QWORD *)&v16 = v3;
  if ( v3 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *(_BYTE *)(v3 + v6) );
    *((_QWORD *)&v16 + 1) = v6;
  }
  else
  {
    v16 = 0uLL;
  }
  v7 = v16;
  v8 = *((_QWORD *)a2 + 16);
  v17 = 0LL;
  v46 = 0LL;
  *(_QWORD *)&v16 = v8;
  v45 = v7;
  if ( v8 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_BYTE *)(v8 + v9) );
    *((_QWORD *)&v16 + 1) = v9;
  }
  else
  {
    v16 = 0uLL;
  }
  v10 = v16;
  v11 = *((_QWORD *)a2 + 3);
  v17 = 0LL;
  v44 = 0LL;
  *(_QWORD *)&v16 = v11;
  v43 = v10;
  if ( v11 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( *(_WORD *)(v11 + 2 * v12) );
    *((_QWORD *)&v16 + 1) = v12;
  }
  else
  {
    v16 = 0uLL;
  }
  v13 = v16;
  v17 = 0LL;
  v14 = *((_QWORD *)a2 + 9);
  v42 = 0LL;
  *(_QWORD *)&v16 = v14;
  v41 = v13;
  if ( v14 )
  {
    do
      ++v5;
    while ( *(_BYTE *)(v14 + v5) );
    *((_QWORD *)&v16 + 1) = v5;
  }
  else
  {
    v16 = 0uLL;
  }
  v15 = v16;
  v18 = (__int64)"context";
  v20 = &v39;
  v21 = (__int64)"message";
  v23 = &v41;
  v24 = (__int64)"type";
  v26 = &v37;
  v27 = "module";
  v29 = &v43;
  v30 = "line";
  v32 = &v36;
  v33 = "file";
  v35 = &v45;
  *(_QWORD *)&v16 = "hr";
  v17 = &v38;
  v39 = v15;
  v19 = 7;
  v40 = 0LL;
  v22 = 7;
  v25 = 4;
  v28 = 6;
  v31 = 4;
  v34 = 4;
  BYTE8(v16) = 2;
  tson::output_archive::process<tson::nvp<long &>>(this, &v16);
  tson::output_archive::process<tson::nvp<tson::ansistring_tag &>,tson::nvp<unsigned short &>,tson::nvp<tson::ansistring_tag &>,tson::nvp<unsigned int &>,tson::nvp<tson::string_tag &>,tson::nvp<tson::ansistring_tag &>>(
    this,
    (__int64)&v24,
    (__int64)&v21,
    (__int64)&v18);
}
