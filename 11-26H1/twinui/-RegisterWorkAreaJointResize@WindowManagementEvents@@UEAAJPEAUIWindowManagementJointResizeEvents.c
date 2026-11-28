/*
 * XREFs of ?RegisterWorkAreaJointResize@WindowManagementEvents@@UEAAJPEAUIWindowManagementJointResizeEvents@@@Z @ 0x18036C680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIWindowManagementJointResizeEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManagementJointResizeEvents@@@Z @ 0x1800BF274 (--4-$ComPtr@UIWindowManagementJointResizeEvents@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWindowManageme.c)
 */

__int64 __fastcall WindowManagementEvents::RegisterWorkAreaJointResize(
        WindowManagementEvents *this,
        struct IWindowManagementJointResizeEvents *a2)
{
  __int64 *v2; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 104);
  if ( *v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (int)"shell\\twinui\\windowmanagementevents\\lib\\windowmanagementevents.cpp",
      (const char *)0x80004005LL);
    return 2147500037LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<IWindowManagementJointResizeEvents>::operator=(v2, (__int64)a2);
    return 0LL;
  }
}
