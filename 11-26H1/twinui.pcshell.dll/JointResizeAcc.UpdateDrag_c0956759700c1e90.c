/*
 * XREFs of ?UpdateDrag@JointResizeAcc@@UEAAXPEAUIApplicationView@@0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?RaisePropertyChangeNotification@JointResizeAcc@@AEAAXH@Z
 */

// Hidden C++ exception states: #wind=2
void __fastcall JointResizeAcc::UpdateDrag(
        wchar_t **this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *),
        __int64 (__fastcall ***a3)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  unsigned __int16 **v6; // r8
  int ViewTitle; // eax
  unsigned __int16 **v8; // r8
  int v9; // eax
  wil::details::in1diag3 *v10; // rcx
  __int64 v11; // rdx
  int v12[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v13; // [rsp+38h] [rbp-28h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  unsigned __int16 *v15; // [rsp+48h] [rbp-18h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 v17; // [rsp+58h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  ViewTitle = ApplicationViewHelpers::GetViewTitle(a2, &v15, v6);
  if ( ViewTitle >= 0 )
  {
    *(_QWORD *)v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    v13 = -1LL;
    v14 = -1LL;
    v9 = ApplicationViewHelpers::GetViewTitle(a3, (unsigned __int16 **)v12, v8);
    v10 = retaddr;
    if ( v9 >= 0 )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResFormat(
             this + 10,
             (HMODULE)&_ImageBase,
             0x7D4u);
      v10 = retaddr;
      if ( v9 >= 0 )
      {
        JointResizeAcc::RaisePropertyChangeNotification((IRawElementProviderSimple *)this - 2, 30139);
        JointResizeAcc::RaisePropertyChangeNotification((IRawElementProviderSimple *)this - 2, 30140);
        goto LABEL_9;
      }
      v11 = 233LL;
    }
    else
    {
      v11 = 227LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v10,
      v11,
      (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresizeacc.cpp",
      (const char *)(unsigned int)v9);
LABEL_9:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
    goto LABEL_10;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    224LL,
    (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresizeacc.cpp",
    (const char *)(unsigned int)ViewTitle);
LABEL_10:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
}
