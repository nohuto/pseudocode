/*
 * XREFs of ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x180079BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@@Z @ 0x18007B2CC (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AE_ea_18007B2CC.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIApplicationViewPosition@@@WRL@Microsoft@@@012@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x1801CAA54 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosit_ea_1801CAA54.c)
 */

__int64 __fastcall ApplicationViewOperation::GetPosition(
        ApplicationViewOperation *this,
        struct IApplicationViewPosition **a2)
{
  _QWORD *v2; // rdi
  char v5; // al
  __int64 v6; // rdx
  unsigned int v7; // ebx
  __int64 v8; // r9
  int v9; // eax
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0LL;
  v2 = (_QWORD *)((char *)this + 40);
  if ( !*((_QWORD *)this + 5) )
  {
    v5 = *((_BYTE *)this + 60);
    if ( !v5 && !*((_DWORD *)this + 12) )
      return 2147943568LL;
    if ( *((_DWORD *)this + 13) && *((_DWORD *)this + 12) != 4 )
    {
      v6 = 59LL;
LABEL_12:
      v7 = -2147024809;
      v8 = 2147942487LL;
      goto LABEL_13;
    }
    if ( *((_DWORD *)this + 14) && !*((_DWORD *)this + 12) )
    {
      v6 = 63LL;
      goto LABEL_12;
    }
    if ( *((_DWORD *)this + 12) )
    {
      if ( v5 && *((_DWORD *)this + 12) != 4 )
      {
        v6 = 71LL;
        goto LABEL_12;
      }
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
             (void **)this + 5,
             (__int64)this + 56);
      v7 = v9;
      if ( v9 >= 0 )
        goto LABEL_2;
      v8 = (unsigned int)v9;
      v6 = 74LL;
    }
    else
    {
      v10 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>((void **)this + 5);
      v7 = v10;
      if ( v10 >= 0 )
        goto LABEL_2;
      v8 = (unsigned int)v10;
      v6 = 79LL;
    }
LABEL_13:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v6,
      (__int64)"shell\\twinui\\appviewmanager\\idl\\applicationviewoperationhelpers.h",
      (const char *)v8);
    return v7;
  }
LABEL_2:
  if ( *v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 8LL))(*v2);
  *a2 = (struct IApplicationViewPosition *)*v2;
  return 0LL;
}
