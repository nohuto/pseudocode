/*
 * XREFs of ?MoreInterfaceArrived@CAutoPlayUI@@UEAAXPEBG@Z @ 0x180161C30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 */

void __fastcall CAutoPlayUI::MoreInterfaceArrived(CAutoPlayUI *this, const WCHAR *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  LPARAM lParam; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v5 = *((_QWORD *)this + 2);
  if ( !WaitForSingleObject(*(HANDLE *)(v5 + 360), 0x1388u) )
  {
    if ( *(_QWORD *)(v5 + 224) )
    {
      lParam = 0LL;
      if ( (int)_AllocString<CTCoAllocPolicy>(v7, v6, a2, &lParam) >= 0 )
        PostMessageW(*(HWND *)(v5 + 224), 0x403u, 0LL, lParam);
    }
  }
  LeaveCriticalSection(v2);
}
