/*
 * XREFs of _lambda_7e2780c5544860c2230bb0766c4bf63e_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_7e2780c5544860c2230bb0766c4bf63e___::Run
 * Callees:
 *     ??$WindowCreated@IAEBQEAUHWND__@@AEBKAEAK@ViewManagerInteropTraceLogging@@SAX$$QEAIAEBQEAUHWND__@@AEBKAEAK@Z
 *     ??4?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?IsEnabled@ViewManagerInteropTraceLogging@@SA_NE_K@Z
 *     ?PushLightweightPropertiesToWindow@LightweightPropertySet@@QEAAXPEAUHWND__@@@Z
 *     ?SetWindowId@WindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_7e2780c5544860c2230bb0766c4bf63e_::operator()(_DWORD **a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  _DWORD *v4; // rcx
  HWND Ancestor; // rax
  __int64 v7; // [rsp+20h] [rbp-48h] BYREF
  DWORD WindowThreadProcessId; // [rsp+28h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF
  tagPOINT Points[2]; // [rsp+40h] [rbp-28h] BYREF

  wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_exception_policy>::operator=(
    (__int64 *)*a1 + 16,
    *(struct IUnknown **)a1[1]);
  v2 = (int)*a1[2];
  if ( (*a1)[74] != (_DWORD)v2 )
  {
    v3 = (int)*a1[2];
    *(_QWORD *)&Rect.left = v3;
    if ( ViewManagerInteropTraceLogging::IsEnabled(v2) )
    {
      HIDWORD(v7) = 0;
      WindowThreadProcessId = GetWindowThreadProcessId((HWND)v3, (LPDWORD)&v7 + 1);
      LODWORD(v7) = (*(__int64 (__fastcall **)(_DWORD *))(*((_QWORD *)*a1 + 2) + 288LL))(*a1 + 4);
      ViewManagerInteropTraceLogging::WindowCreated<unsigned int,HWND__ * const &,unsigned long const &,unsigned long &>(
        (int *)&v7,
        (__int64 *)&Rect.left,
        &WindowThreadProcessId,
        (unsigned int *)&v7 + 1,
        v7);
    }
    v4 = *a1;
    if ( *a1[3] == 1 )
    {
      GetWindowBand(v3, (__int64)(v4 + 123));
      Rect = 0LL;
      GetWindowRect((HWND)v3, &Rect);
      *((float *)*a1 + 118) = (float)Rect.left;
      *((float *)*a1 + 119) = (float)Rect.top;
      *((float *)*a1 + 120) = (float)(Rect.right - Rect.left);
      *((float *)*a1 + 121) = (float)(Rect.bottom - Rect.top);
      Ancestor = GetAncestor((HWND)v3, 1u);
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
      EnumPropsExW((HWND)v3, (PROPENUMPROCEXW)LightweightPropertySet::s_PropEnumCallback, (LPARAM)(*a1 + 50));
    }
    else
    {
      LightweightPropertySet::PushLightweightPropertiesToWindow((LightweightPropertySet *)(v4 + 50), (HWND)v3);
    }
    if ( IsWindowVisible((HWND)v3) )
    {
      WindowWrapperBase::SetWindowId((__int64)*a1, *a1[2], *a1[3]);
    }
  }
  return 0LL;
}
