/*
 * XREFs of SaveFlyoutPosition
 * Callers:
 *     GetSpotlightFlyoutPosition
 * Callees:
 *     ??$hstring_convert@H@impl@winrt@@YA?AUhstring@1@H@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 */

// Hidden C++ exception states: #wind=77
void __fastcall SaveFlyoutPosition(unsigned int *a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v6; // edi
  __int64 *v8; // r13
  __int64 *v9; // r12
  __int64 *v10; // r15
  __int64 *v11; // r14
  __int64 *v12; // rdi
  __int64 *v13; // rbx
  winrt::hstring *v14; // rax
  struct winrt::impl::shared_hstring_header **v15; // rax
  struct winrt::impl::shared_hstring_header **v16; // rax
  struct winrt::impl::shared_hstring_header **v17; // rax
  struct winrt::impl::shared_hstring_header **v18; // rax
  struct winrt::impl::shared_hstring_header **v19; // rax
  struct winrt::impl::shared_hstring_header **v20; // rax
  struct winrt::impl::shared_hstring_header **v21; // rax
  struct winrt::impl::shared_hstring_header **v22; // rax
  struct winrt::impl::shared_hstring_header **v23; // rax
  struct winrt::impl::shared_hstring_header **v24; // rax
  struct winrt::impl::shared_hstring_header **v25; // rax
  struct winrt::impl::shared_hstring_header **v26; // rax
  struct winrt::impl::shared_hstring_header **v27; // rax
  struct winrt::impl::shared_hstring_header **v28; // rax
  struct winrt::impl::shared_hstring_header **v29; // rax
  struct winrt::impl::shared_hstring_header **v30; // rax
  struct winrt::impl::shared_hstring_header **v31; // rax
  struct winrt::impl::shared_hstring_header **v32; // rax
  BYTE *v33; // r9
  int v34; // eax
  const char *v35; // r9
  struct winrt::impl::hstring_header *v36; // [rsp+20h] [rbp-178h] BYREF
  struct winrt::impl::hstring_header *v37; // [rsp+28h] [rbp-170h] BYREF
  struct winrt::impl::hstring_header *v38; // [rsp+30h] [rbp-168h] BYREF
  struct winrt::impl::hstring_header *v39; // [rsp+38h] [rbp-160h] BYREF
  struct winrt::impl::hstring_header *v40; // [rsp+40h] [rbp-158h] BYREF
  struct winrt::impl::hstring_header *v41; // [rsp+48h] [rbp-150h] BYREF
  struct winrt::impl::hstring_header *v42; // [rsp+50h] [rbp-148h] BYREF
  struct winrt::impl::hstring_header *v43; // [rsp+58h] [rbp-140h] BYREF
  struct winrt::impl::hstring_header *v44; // [rsp+60h] [rbp-138h] BYREF
  volatile signed __int32 *v45; // [rsp+68h] [rbp-130h] BYREF
  struct winrt::impl::shared_hstring_header *v46; // [rsp+70h] [rbp-128h] BYREF
  __int64 *v47; // [rsp+78h] [rbp-120h]
  __int64 *v48; // [rsp+80h] [rbp-118h]
  __int64 *v49; // [rsp+88h] [rbp-110h]
  struct winrt::impl::shared_hstring_header *v50; // [rsp+90h] [rbp-108h] BYREF
  struct winrt::impl::shared_hstring_header *v51; // [rsp+98h] [rbp-100h] BYREF
  struct winrt::impl::shared_hstring_header *v52; // [rsp+A0h] [rbp-F8h] BYREF
  struct winrt::impl::shared_hstring_header *v53; // [rsp+A8h] [rbp-F0h] BYREF
  struct winrt::impl::shared_hstring_header *v54; // [rsp+B0h] [rbp-E8h] BYREF
  struct winrt::impl::shared_hstring_header *v55; // [rsp+B8h] [rbp-E0h] BYREF
  struct winrt::impl::shared_hstring_header *v56; // [rsp+C0h] [rbp-D8h] BYREF
  struct winrt::impl::shared_hstring_header *v57; // [rsp+C8h] [rbp-D0h] BYREF
  struct winrt::impl::shared_hstring_header *v58; // [rsp+D0h] [rbp-C8h] BYREF
  struct winrt::impl::shared_hstring_header *v59; // [rsp+D8h] [rbp-C0h] BYREF
  struct winrt::impl::shared_hstring_header *v60; // [rsp+E0h] [rbp-B8h] BYREF
  struct winrt::impl::shared_hstring_header *v61; // [rsp+E8h] [rbp-B0h] BYREF
  struct winrt::impl::shared_hstring_header *v62; // [rsp+F0h] [rbp-A8h] BYREF
  struct winrt::impl::shared_hstring_header *v63; // [rsp+F8h] [rbp-A0h] BYREF
  struct winrt::impl::shared_hstring_header *v64; // [rsp+100h] [rbp-98h] BYREF
  struct winrt::impl::shared_hstring_header *v65; // [rsp+108h] [rbp-90h] BYREF
  struct winrt::impl::shared_hstring_header *v66; // [rsp+110h] [rbp-88h] BYREF
  struct winrt::impl::shared_hstring_header *v67; // [rsp+118h] [rbp-80h] BYREF
  volatile signed __int32 *v68; // [rsp+120h] [rbp-78h] BYREF
  volatile signed __int32 *v69; // [rsp+128h] [rbp-70h] BYREF
  volatile signed __int32 *v70; // [rsp+130h] [rbp-68h] BYREF
  volatile signed __int32 *v71; // [rsp+138h] [rbp-60h] BYREF
  volatile signed __int32 *v72; // [rsp+140h] [rbp-58h] BYREF
  volatile signed __int32 *v73; // [rsp+148h] [rbp-50h] BYREF
  volatile signed __int32 *v74; // [rsp+150h] [rbp-48h] BYREF
  volatile signed __int32 *v75; // [rsp+158h] [rbp-40h] BYREF
  volatile signed __int32 *v76; // [rsp+160h] [rbp-38h] BYREF
  volatile signed __int32 *v77; // [rsp+168h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  unsigned int v79; // [rsp+1ACh] [rbp+14h]
  unsigned int v80; // [rsp+1BCh] [rbp+24h]

  v80 = HIDWORD(a4);
  v79 = HIDWORD(a2);
  v4 = a4;
  v6 = a2;
  try
  {
    winrt::hstring::hstring((winrt::hstring *)&v45, (winrt::impl *)L"true");
    v49 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v77, (winrt::impl *)L",isHovered:");
    winrt::impl::hstring_convert<int>(&v44, v80);
    v48 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v76, (winrt::impl *)L",FlyoutY:");
    winrt::impl::hstring_convert<int>(&v43, v4);
    v47 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v75, (winrt::impl *)L",FlyoutX:");
    winrt::impl::hstring_convert<int>(&v42, a3);
    v8 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v74, (winrt::impl *)L",DPI:");
    winrt::impl::hstring_convert<int>(&v41, v79);
    v9 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v73, (winrt::impl *)L",MonsizeY:");
    winrt::impl::hstring_convert<int>(&v40, v6);
    v10 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v72, (winrt::impl *)L",MonSizeX:");
    winrt::impl::hstring_convert<int>(&v39, a1[3]);
    v11 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v71, (winrt::impl *)L",IconBottom:");
    winrt::impl::hstring_convert<int>(&v38, a1[1]);
    v12 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v70, (winrt::impl *)L",IconTop:");
    winrt::impl::hstring_convert<int>(&v37, *a1);
    v13 = (__int64 *)winrt::hstring::hstring((winrt::hstring *)&v69, (winrt::impl *)L",IconLeft:");
    winrt::impl::hstring_convert<int>(&v36, a1[2]);
    v14 = winrt::hstring::hstring((winrt::hstring *)&v68, (winrt::impl *)L"IconRight:");
    v15 = winrt::operator+(&v67, (__int64)v14, (__int64 *)&v36);
    v16 = winrt::operator+(&v66, (__int64)v15, v13);
    v17 = winrt::operator+(&v65, (__int64)v16, (__int64 *)&v37);
    v18 = winrt::operator+(&v64, (__int64)v17, v12);
    v19 = winrt::operator+(&v63, (__int64)v18, (__int64 *)&v38);
    v20 = winrt::operator+(&v62, (__int64)v19, v11);
    v21 = winrt::operator+(&v61, (__int64)v20, (__int64 *)&v39);
    v22 = winrt::operator+(&v60, (__int64)v21, v10);
    v23 = winrt::operator+(&v59, (__int64)v22, (__int64 *)&v40);
    v24 = winrt::operator+(&v58, (__int64)v23, v9);
    v25 = winrt::operator+(&v57, (__int64)v24, (__int64 *)&v41);
    v26 = winrt::operator+(&v56, (__int64)v25, v8);
    v27 = winrt::operator+(&v55, (__int64)v26, (__int64 *)&v42);
    v28 = winrt::operator+(&v54, (__int64)v27, v47);
    v29 = winrt::operator+(&v53, (__int64)v28, (__int64 *)&v43);
    v30 = winrt::operator+(&v52, (__int64)v29, v48);
    v31 = winrt::operator+(&v51, (__int64)v30, (__int64 *)&v44);
    v32 = winrt::operator+(&v50, (__int64)v31, v49);
    winrt::operator+(&v46, (__int64)v32, (__int64 *)&v45);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v50);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v51);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v52);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v53);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v54);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v55);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v56);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v57);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v58);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v59);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v60);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v61);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v62);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v63);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v64);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v65);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v66);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v67);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v68);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v36);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v69);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v37);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v70);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v38);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v71);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v39);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v72);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v73);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v41);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v74);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v42);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v75);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v43);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v76);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v44);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v77);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v45);
    v33 = (BYTE *)winrt::hstring::c_str((winrt::hstring *)&v46);
    v34 = SHRegSetString(
            HKEY_CURRENT_USER,
            L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
            L"SpotlightFlyoutData",
            v33);
    if ( v34 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        84LL,
        (__int64)"shell\\inc\\DesktopSpotlightCommon.h",
        (const char *)(unsigned int)v34);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v46);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x58,
      (unsigned int)"shell\\inc\\DesktopSpotlightCommon.h",
      v35);
  }
}
