/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x14007EF38
 * Callers:
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x14006E950 (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 * Callees:
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ??$process@V?$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z @ 0x14006EA84 (--$process@V-$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAG@1@@Z.c)
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x14006EB44 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ??$process@V?$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V?$nvp@AEAI@2@V?$nvp@AEAUstring_buffer_tag@tson@@@2@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_buffer_tag@tson@@@1@$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_buffer_tag@tson@@@1@0@Z @ 0x14006EC00 (--$process@V-$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V-$nvp@AEAI@2@V-$nvp@AEAUstring_buffer_.c)
 *     ??$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@details@1@AEAUansistring_buffer_tag@1@@Z @ 0x14006F140 (--$read_string_buffer@Uansistring_buffer_tag@tson@@@input_archive@tson@@AEAAXW4archive_marker@de.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1400736B4 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 */

void __fastcall tson::load_nothrow(tson *this, struct tson::input_archive *a2, struct wil::StoredFailureInfo *a3)
{
  unsigned __int8 v5; // dl
  unsigned __int16 v6; // [rsp+30h] [rbp-D0h] BYREF
  int v7; // [rsp+34h] [rbp-CCh] BYREF
  int v8; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v11[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v12[2]; // [rsp+70h] [rbp-90h] BYREF
  const char *v13; // [rsp+80h] [rbp-80h] BYREF
  char v14; // [rsp+88h] [rbp-78h]
  int *v15; // [rsp+90h] [rbp-70h]
  const char *v16; // [rsp+98h] [rbp-68h] BYREF
  char v17; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v18; // [rsp+A8h] [rbp-58h]
  const char *v19; // [rsp+B0h] [rbp-50h] BYREF
  char v20; // [rsp+B8h] [rbp-48h]
  _QWORD *v21; // [rsp+C0h] [rbp-40h]
  const char *v22; // [rsp+C8h] [rbp-38h] BYREF
  char v23; // [rsp+D0h] [rbp-30h]
  _QWORD *v24; // [rsp+D8h] [rbp-28h]
  const char *v25; // [rsp+E0h] [rbp-20h] BYREF
  char v26; // [rsp+E8h] [rbp-18h]
  int *v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h] BYREF
  char v29; // [rsp+100h] [rbp+0h]
  _QWORD *v30; // [rsp+108h] [rbp+8h]
  _DWORD v31[6]; // [rsp+110h] [rbp+10h] BYREF
  _WORD *v32; // [rsp+128h] [rbp+28h]
  _BYTE *v33; // [rsp+148h] [rbp+48h]
  int v34; // [rsp+150h] [rbp+50h]
  _BYTE *v35; // [rsp+158h] [rbp+58h]
  _BYTE *v36; // [rsp+190h] [rbp+90h]
  _BYTE v37[128]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v38[256]; // [rsp+230h] [rbp+130h] BYREF
  _BYTE v39[256]; // [rsp+330h] [rbp+230h] BYREF
  _WORD v40[256]; // [rsp+430h] [rbp+330h] BYREF

  v11[1] = 128LL;
  v20 = 7;
  v7 = 0;
  v12[0] = v38;
  v6 = 0;
  v11[0] = v37;
  v8 = 0;
  v10[0] = v40;
  v9[0] = v39;
  v19 = "context";
  v21 = v9;
  v22 = "message";
  v24 = v10;
  v25 = "type";
  v27 = &v8;
  v28 = (__int64)"module";
  v30 = v11;
  v16 = "line";
  v18 = &v6;
  v38[0] = 0;
  v37[0] = 0;
  v40[0] = 0;
  v39[0] = 0;
  v13 = "hr";
  v12[1] = 256LL;
  v10[1] = 256LL;
  v9[1] = 256LL;
  v15 = &v7;
  v23 = 7;
  v26 = 4;
  v29 = 6;
  v17 = 4;
  v14 = 2;
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, (__int64)&v13);
  *((_BYTE *)this + 24) = 4;
  *((_QWORD *)this + 2) = "file";
  tson::input_archive::read_string_buffer<tson::ansistring_buffer_tag>(this, v5, (__int64)v12);
  tson::input_archive::process<tson::nvp<unsigned short &>>((__int64)this, (__int64)&v16);
  tson::input_archive::process<tson::nvp<tson::ansistring_buffer_tag &>,tson::nvp<unsigned int &>,tson::nvp<tson::string_buffer_tag &>,tson::nvp<tson::ansistring_buffer_tag &>>(
    this,
    (__int64)&v28,
    (__int64)&v25,
    (__int64 *)&v22,
    (__int64 *)&v19);
  memset_0(v31, 0, 0x98uLL);
  v31[2] = v7;
  v33 = v38;
  v34 = v6;
  v36 = v37;
  v31[0] = v8;
  v32 = v40;
  v35 = v39;
  wil::StoredFailureInfo::SetFailureInfo(a2, (const struct wil::FailureInfo *)v31);
}
