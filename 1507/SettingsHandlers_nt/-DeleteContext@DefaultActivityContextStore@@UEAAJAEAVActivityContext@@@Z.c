/*
 * XREFs of ?DeleteContext@DefaultActivityContextStore@@UEAAJAEAVActivityContext@@@Z @ 0x1802481A0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18009F5D0 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x180245E88 (-EEDBTrimGuidBracket@@YAJPEBGPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DefaultActivityContextStore::DeleteContext(
        DefaultActivityContextStore *this,
        struct ActivityContext *a2)
{
  struct IUnknown *v3; // rbx
  struct IUnknown *v4; // rdx
  int v5; // r14d
  HKEY v6; // rax
  struct IUnknown *v8[3]; // [rsp+38h] [rbp-D0h] BYREF
  OLECHAR sz[40]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v10[40]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+F8h] [rbp-10h] BYREF

  v8[2] = (struct IUnknown *)-2LL;
  v3 = 0LL;
  v8[0] = 0LL;
  v8[1] = 0LL;
  SubKey[0] = 0;
  v10[0] = 0;
  sz[0] = 0;
  v4 = (struct IUnknown *)*((_QWORD *)a2 + 28);
  if ( v4
    && (ATL::AtlComPtrAssign(v8, v4), (v3 = v8[0]) != 0LL)
    && StringFromGUID2((const GUID *const)((char *)&v8[0][3].__vftable + 4), sz, 39) == 39 )
  {
    v5 = EEDBTrimGuidBracket((const unsigned __int16 *)sz, (char *)v10);
    if ( v5 >= 0 )
    {
      v5 = StringCchPrintfW(
             (unsigned __int16 *)SubKey,
             260LL,
             L"%s\\%s\\%s",
             L"Software\\Microsoft\\Enrollments",
             L"Context",
             v10);
      if ( v5 >= 0 )
      {
        v6 = (HKEY)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 352LL))(*((_QWORD *)this + 1));
        RegDeleteTreeW(v6, SubKey);
      }
    }
  }
  else
  {
    v5 = -2147418113;
  }
  if ( v3 )
    ((void (__fastcall *)(struct IUnknown *))v3->Release)(v3);
  return (unsigned int)v5;
}
