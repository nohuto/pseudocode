/*
 * XREFs of _lambda_a977afc9c59ce0858e320274f367b95a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_a977afc9c59ce0858e320274f367b95a___::Run
 * Callees:
 *     ??$WindowCreated@IAEBQEAUHWND__@@AEBKAEAK@ViewManagerInteropTraceLogging@@SAX$$QEAIAEBQEAUHWND__@@AEBKAEAK@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?IsEnabled@ViewManagerInteropTraceLogging@@SA_NE_K@Z
 *     ?PushLightweightPropertiesToWindow@LightweightPropertySet@@QEAAXPEAUHWND__@@@Z
 *     ?SetWindowId@UwpWindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_a977afc9c59ce0858e320274f367b95a_::operator()(int **a1)
{
  const char *v2; // r9
  __int64 v3; // rcx
  __int64 v4; // rdi
  int *v5; // rax
  int *v6; // rcx
  HWND Ancestor; // rax
  __int64 result; // rax
  __int64 WindowThreadProcessId; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v10[8]; // [rsp+28h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF
  tagPOINT Points[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)*a1 + 16,
    *(struct IUnknown **)a1[1]);
  try
  {
    (*(void (__fastcall **)(int *))(*(_QWORD *)*a1 + 192LL))(*a1);
    v3 = *a1[2];
    if ( (*a1)[74] != (_DWORD)v3 )
    {
      v4 = *a1[2];
      *(_QWORD *)&Rect.left = v4;
      if ( ViewManagerInteropTraceLogging::IsEnabled(v3) )
      {
        HIDWORD(WindowThreadProcessId) = 0;
        WindowThreadProcessId = GetWindowThreadProcessId((HWND)v4, (LPDWORD)&WindowThreadProcessId + 1);
        v5 = (int *)(*(__int64 (__fastcall **)(int *, _BYTE *))(*((_QWORD *)*a1 + 2) + 288LL))(*a1 + 4, v10);
        ViewManagerInteropTraceLogging::WindowCreated<unsigned int,HWND__ * const &,unsigned long const &,unsigned long &>(
          v5,
          (__int64 *)&Rect.left,
          (unsigned int *)&WindowThreadProcessId,
          (unsigned int *)&WindowThreadProcessId + 1,
          WindowThreadProcessId);
      }
      v6 = *a1;
      if ( *a1[3] == 1 )
      {
        GetWindowBand(v4, (__int64)(v6 + 123));
        Rect = 0LL;
        GetWindowRect((HWND)v4, &Rect);
        *((float *)*a1 + 118) = (float)Rect.left;
        *((float *)*a1 + 119) = (float)Rect.top;
        *((float *)*a1 + 120) = (float)(Rect.right - Rect.left);
        *((float *)*a1 + 121) = (float)(Rect.bottom - Rect.top);
        Ancestor = GetAncestor((HWND)v4, 1u);
        if ( Ancestor )
        {
          *(tagRECT *)&Points[0].x = Rect;
          if ( MapWindowPoints(0LL, Ancestor, Points, 2u) )
          {
            *((float *)*a1 + 118) = (float)Points[0].x;
            *((float *)*a1 + 119) = (float)Points[0].y;
            *((float *)*a1 + 120) = (float)(Points[1].x - Points[0].x);
            *((float *)*a1 + 121) = (float)(Points[1].y - Points[0].y);
          }
        }
        *((_BYTE *)*a1 + 488) = 1;
        EnumPropsExW((HWND)v4, (PROPENUMPROCEXW)LightweightPropertySet::s_PropEnumCallback, (LPARAM)(*a1 + 50));
      }
      else
      {
        LightweightPropertySet::PushLightweightPropertiesToWindow((LightweightPropertySet *)(v6 + 50), (HWND)v4);
      }
      if ( IsWindowVisible((HWND)v4) )
      {
        UwpWindowWrapperBase::SetWindowId((__int64)*a1, *a1[2], *a1[3]);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x65D,
                           (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
                           v2);
  }
  return result;
}
