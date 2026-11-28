/*
 * XREFs of SaveFlyoutPosition @ 0x180233070
 * Callers:
 *     GetSpotlightFlyoutPosition @ 0x18048BFE8 (GetSpotlightFlyoutPosition.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180060F30 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180062C8C (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1800EB6C4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z @ 0x18023362C (--Hwinrt@@YA-AUhstring@0@AEBU10@0@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802336D8 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z @ 0x180488CA8 (--$hstring_convert@H@impl@winrt@@YA-AUhstring@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=77
void __fastcall SaveFlyoutPosition(unsigned int *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // edi
  unsigned int v8; // r8d
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d
  winrt::hstring *v12; // r13
  unsigned int v13; // r8d
  winrt::hstring *v14; // r12
  unsigned int v15; // r8d
  winrt::hstring *v16; // r15
  unsigned int v17; // r8d
  winrt::hstring *v18; // r14
  unsigned int v19; // r8d
  winrt::hstring *v20; // rdi
  unsigned int v21; // r8d
  winrt::hstring *v22; // rbx
  unsigned int v23; // r8d
  winrt::hstring *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  const unsigned __int16 *v43; // r9
  int v44; // eax
  const char *v45; // r9
  void *v46; // [rsp+20h] [rbp-178h] BYREF
  void *v47; // [rsp+28h] [rbp-170h] BYREF
  void *v48; // [rsp+30h] [rbp-168h] BYREF
  void *v49; // [rsp+38h] [rbp-160h] BYREF
  void *v50; // [rsp+40h] [rbp-158h] BYREF
  void *v51; // [rsp+48h] [rbp-150h] BYREF
  void *v52; // [rsp+50h] [rbp-148h] BYREF
  void *v53; // [rsp+58h] [rbp-140h] BYREF
  void *v54; // [rsp+60h] [rbp-138h] BYREF
  void *v55; // [rsp+68h] [rbp-130h] BYREF
  void *v56; // [rsp+70h] [rbp-128h] BYREF
  winrt::hstring *v57; // [rsp+78h] [rbp-120h]
  winrt::hstring *v58; // [rsp+80h] [rbp-118h]
  winrt::hstring *v59; // [rsp+88h] [rbp-110h]
  void *v60; // [rsp+90h] [rbp-108h] BYREF
  void *v61; // [rsp+98h] [rbp-100h] BYREF
  void *v62; // [rsp+A0h] [rbp-F8h] BYREF
  void *v63; // [rsp+A8h] [rbp-F0h] BYREF
  void *v64; // [rsp+B0h] [rbp-E8h] BYREF
  void *v65; // [rsp+B8h] [rbp-E0h] BYREF
  void *v66; // [rsp+C0h] [rbp-D8h] BYREF
  void *v67; // [rsp+C8h] [rbp-D0h] BYREF
  void *v68; // [rsp+D0h] [rbp-C8h] BYREF
  void *v69; // [rsp+D8h] [rbp-C0h] BYREF
  void *v70; // [rsp+E0h] [rbp-B8h] BYREF
  void *v71; // [rsp+E8h] [rbp-B0h] BYREF
  void *v72; // [rsp+F0h] [rbp-A8h] BYREF
  void *v73; // [rsp+F8h] [rbp-A0h] BYREF
  void *v74; // [rsp+100h] [rbp-98h] BYREF
  void *v75; // [rsp+108h] [rbp-90h] BYREF
  void *v76; // [rsp+110h] [rbp-88h] BYREF
  void *v77; // [rsp+118h] [rbp-80h] BYREF
  void *v78; // [rsp+120h] [rbp-78h] BYREF
  void *v79; // [rsp+128h] [rbp-70h] BYREF
  void *v80; // [rsp+130h] [rbp-68h] BYREF
  void *v81; // [rsp+138h] [rbp-60h] BYREF
  void *v82; // [rsp+140h] [rbp-58h] BYREF
  void *v83; // [rsp+148h] [rbp-50h] BYREF
  void *v84; // [rsp+150h] [rbp-48h] BYREF
  void *v85; // [rsp+158h] [rbp-40h] BYREF
  void *v86; // [rsp+160h] [rbp-38h] BYREF
  void *v87; // [rsp+168h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  unsigned int v89; // [rsp+1ACh] [rbp+14h]
  unsigned int v90; // [rsp+1BCh] [rbp+24h]

  v90 = HIDWORD(a4);
  v89 = HIDWORD(a2);
  v4 = a4;
  v6 = a2;
  try
  {
    winrt::hstring::hstring((winrt::hstring *)&v55, (winrt::impl *)L"true", a3);
    v59 = winrt::hstring::hstring((winrt::hstring *)&v87, (winrt::impl *)L",isHovered:", v8);
    winrt::impl::hstring_convert<int>(&v54, v90);
    v58 = winrt::hstring::hstring((winrt::hstring *)&v86, (winrt::impl *)L",FlyoutY:", v9);
    winrt::impl::hstring_convert<int>(&v53, v4);
    v57 = winrt::hstring::hstring((winrt::hstring *)&v85, (winrt::impl *)L",FlyoutX:", v10);
    winrt::impl::hstring_convert<int>(&v52, a3);
    v12 = winrt::hstring::hstring((winrt::hstring *)&v84, (winrt::impl *)L",DPI:", v11);
    winrt::impl::hstring_convert<int>(&v51, v89);
    v14 = winrt::hstring::hstring((winrt::hstring *)&v83, (winrt::impl *)L",MonsizeY:", v13);
    winrt::impl::hstring_convert<int>(&v50, v6);
    v16 = winrt::hstring::hstring((winrt::hstring *)&v82, (winrt::impl *)L",MonSizeX:", v15);
    winrt::impl::hstring_convert<int>(&v49, a1[3]);
    v18 = winrt::hstring::hstring((winrt::hstring *)&v81, (winrt::impl *)L",IconBottom:", v17);
    winrt::impl::hstring_convert<int>(&v48, a1[1]);
    v20 = winrt::hstring::hstring((winrt::hstring *)&v80, (winrt::impl *)L",IconTop:", v19);
    winrt::impl::hstring_convert<int>(&v47, *a1);
    v22 = winrt::hstring::hstring((winrt::hstring *)&v79, (winrt::impl *)L",IconLeft:", v21);
    winrt::impl::hstring_convert<int>(&v46, a1[2]);
    v24 = winrt::hstring::hstring((winrt::hstring *)&v78, (winrt::impl *)L"IconRight:", v23);
    v25 = winrt::operator+(&v77, v24, &v46);
    v26 = winrt::operator+(&v76, v25, v22);
    v27 = winrt::operator+(&v75, v26, &v47);
    v28 = winrt::operator+(&v74, v27, v20);
    v29 = winrt::operator+(&v73, v28, &v48);
    v30 = winrt::operator+(&v72, v29, v18);
    v31 = winrt::operator+(&v71, v30, &v49);
    v32 = winrt::operator+(&v70, v31, v16);
    v33 = winrt::operator+(&v69, v32, &v50);
    v34 = winrt::operator+(&v68, v33, v14);
    v35 = winrt::operator+(&v67, v34, &v51);
    v36 = winrt::operator+(&v66, v35, v12);
    v37 = winrt::operator+(&v65, v36, &v52);
    v38 = winrt::operator+(&v64, v37, v57);
    v39 = winrt::operator+(&v63, v38, &v53);
    v40 = winrt::operator+(&v62, v39, v58);
    v41 = winrt::operator+(&v61, v40, &v54);
    v42 = winrt::operator+(&v60, v41, v59);
    winrt::operator+(&v56, v42, &v55);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v60);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v61);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v62);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v63);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v64);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v65);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v66);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v67);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v68);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v69);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v70);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v71);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v72);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v73);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v74);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v75);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v76);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v77);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v78);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v46);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v79);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v47);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v80);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v48);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v81);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v49);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v82);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v50);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v83);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v51);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v84);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v52);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v85);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v53);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v86);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v54);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v87);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v55);
    v43 = winrt::hstring::c_str((winrt::hstring *)&v56);
    v44 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
            L"SpotlightFlyoutData",
            v43);
    if ( v44 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x54,
        (int)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v44);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v56);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, (void *)0x58, (int)"shell\\inc\\DesktopSpotlightCommon.h", v45);
  }
}
