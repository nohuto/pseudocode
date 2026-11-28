/*
 * XREFs of ?Compare@VirtualDesktopGuidFinder@@QEBAHV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@0@Z @ 0x180138CE4
 * Callers:
 *     ?FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z @ 0x180138BD0 (-FindDesktop@CVirtualDesktopCollection@@UEAAJAEBU_GUID@@PEAPEAUIVirtualDesktop@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z @ 0x1800417B0 (-GetID@CVirtualDesktop@@UEAAJPEAU_GUID@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x18006028C (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall VirtualDesktopGuidFinder::Compare(_QWORD *a1, __int64 *a2, __int64 *a3)
{
  CVirtualDesktop *v3; // rbx
  __int64 (__fastcall *v7)(CVirtualDesktop *, struct _GUID *); // rsi
  int ID; // eax
  volatile int *v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rax
  volatile int *v12; // rdx
  struct _GUID v14; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v3 = (CVirtualDesktop *)*a2;
  v7 = *(__int64 (__fastcall **)(CVirtualDesktop *, struct _GUID *))(*(_QWORD *)*a2 + 32LL);
  if ( v7 == CVirtualDesktop::GetID )
    ID = CVirtualDesktop::GetID(v3, &v14);
  else
    ID = v7(v3, &v14);
  v10 = 0;
  if ( ID < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcollection.cpp",
      (const char *)(unsigned int)ID);
LABEL_7:
    v10 = -1;
    goto LABEL_8;
  }
  v11 = *(_QWORD *)&v14.Data1 - *a1;
  if ( *(_QWORD *)&v14.Data1 == *a1 )
    v11 = *(_QWORD *)v14.Data4 - a1[1];
  if ( v11 )
    goto LABEL_7;
LABEL_8:
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a2, v9);
  Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(a3, v12);
  return v10;
}
