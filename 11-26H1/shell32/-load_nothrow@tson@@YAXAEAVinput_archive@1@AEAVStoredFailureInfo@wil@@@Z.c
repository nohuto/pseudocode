/*
 * XREFs of ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z @ 0x180317FA0
 * Callers:
 *     ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z @ 0x1800FC300 (--$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV-$vector_nothrow@VStor.c)
 * Callees:
 *     ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z @ 0x1800FC090 (--$process@V-$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV-$nvp@AEAJ@1@@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x1801735EC (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ??$process@V?$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V?$nvp@AEAG@2@V12@V?$nvp@AEAI@2@V?$nvp@AEAUstring_buffer_tag@tson@@@2@V12@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_buffer_tag@tson@@@1@$$QEAV?$nvp@AEAG@1@0$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_buffer_tag@tson@@@1@0@Z @ 0x18030E0E8 (--$process@V-$nvp@AEAUansistring_buffer_tag@tson@@@tson@@V-$nvp@AEAG@2@V12@V-$nvp@AEAI@2@V-$nvp@.c)
 */

void __fastcall tson::load_nothrow(tson *this, struct tson::input_archive *a2, struct wil::StoredFailureInfo *a3)
{
  const char *v5; // [rsp+40h] [rbp-C0h] BYREF
  char v6; // [rsp+48h] [rbp-B8h]
  int *v7; // [rsp+50h] [rbp-B0h]
  const char *v8; // [rsp+58h] [rbp-A8h] BYREF
  char v9; // [rsp+60h] [rbp-A0h]
  _QWORD *v10; // [rsp+68h] [rbp-98h]
  const char *v11; // [rsp+70h] [rbp-90h] BYREF
  char v12; // [rsp+78h] [rbp-88h]
  _QWORD *v13; // [rsp+80h] [rbp-80h]
  const char *v14; // [rsp+88h] [rbp-78h] BYREF
  char v15; // [rsp+90h] [rbp-70h]
  int *v16; // [rsp+98h] [rbp-68h]
  __int64 v17; // [rsp+A0h] [rbp-60h] BYREF
  char v18; // [rsp+A8h] [rbp-58h]
  _QWORD *v19; // [rsp+B0h] [rbp-50h]
  __int64 v20; // [rsp+B8h] [rbp-48h] BYREF
  char v21; // [rsp+C0h] [rbp-40h]
  unsigned __int16 *v22; // [rsp+C8h] [rbp-38h]
  __int64 v23; // [rsp+D0h] [rbp-30h] BYREF
  char v24; // [rsp+D8h] [rbp-28h]
  _QWORD *v25; // [rsp+E0h] [rbp-20h]
  _DWORD v26[6]; // [rsp+F0h] [rbp-10h] BYREF
  _WORD *v27; // [rsp+108h] [rbp+8h]
  _BYTE *v28; // [rsp+128h] [rbp+28h]
  int v29; // [rsp+130h] [rbp+30h]
  _BYTE *v30; // [rsp+138h] [rbp+38h]
  _BYTE *v31; // [rsp+170h] [rbp+70h]
  _QWORD v32[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v33[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v34[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _QWORD v35[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 v36; // [rsp+1D0h] [rbp+D0h] BYREF
  int v37; // [rsp+1D4h] [rbp+D4h] BYREF
  int v38; // [rsp+1D8h] [rbp+D8h] BYREF
  _BYTE v39[128]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v40[256]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v41[256]; // [rsp+360h] [rbp+260h] BYREF
  _WORD v42[256]; // [rsp+460h] [rbp+360h] BYREF

  v37 = 0;
  v36 = 0;
  v38 = 0;
  v40[0] = 0;
  v39[0] = 0;
  v42[0] = 0;
  v41[0] = 0;
  v35[0] = v40;
  v35[1] = 256LL;
  v34[0] = v39;
  v34[1] = 128LL;
  v33[0] = v42;
  v33[1] = 256LL;
  v32[0] = v41;
  v32[1] = 256LL;
  v8 = "context";
  v9 = 7;
  v10 = v32;
  v11 = "message";
  v12 = 7;
  v13 = v33;
  v14 = "type";
  v15 = 4;
  v16 = &v38;
  v17 = (__int64)"module";
  v18 = 6;
  v19 = v34;
  v20 = (__int64)"line";
  v21 = 4;
  v22 = &v36;
  v23 = (__int64)"file";
  v24 = 4;
  v25 = v35;
  v5 = "hr";
  v6 = 2;
  v7 = &v37;
  tson::input_archive::process<tson::nvp<long &>>((__int64)this, (__int64)&v5);
  tson::input_archive::process<tson::nvp<tson::ansistring_buffer_tag &>,tson::nvp<unsigned short &>,tson::nvp<tson::ansistring_buffer_tag &>,tson::nvp<unsigned int &>,tson::nvp<tson::string_buffer_tag &>,tson::nvp<tson::ansistring_buffer_tag &>>(
    this,
    (__int64)&v23,
    (__int64)&v20,
    (__int64)&v17,
    (__int64)&v14,
    (__int64 *)&v11,
    (__int64 *)&v8);
  memset_0(v26, 0, 0x98uLL);
  v26[2] = v37;
  v28 = v40;
  v29 = v36;
  v31 = v39;
  v26[0] = v38;
  v27 = v42;
  v30 = v41;
  wil::StoredFailureInfo::SetFailureInfo(a2, (const struct wil::FailureInfo *)v26);
}
