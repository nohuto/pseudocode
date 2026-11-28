/*
 * XREFs of ?FilterByCondition@CDefView@@UEAAJPEAUIFilterCondition@@@Z @ 0x18011EE00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::FilterByCondition(CDefView *this, struct IFilterCondition *a2)
{
  int v2; // ebp
  int v6; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  if ( a2
    || ((*(void (__fastcall **)(_QWORD, __int64, int *))(**((_QWORD **)this + 114) + 24LL))(
          *((_QWORD *)this + 114),
          4LL,
          &v6),
        v6) )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, struct IFilterCondition *))(**((_QWORD **)this + 114) + 88LL))(
           *((_QWORD *)this + 114),
           a2);
    if ( v2 >= 0 && !*((_DWORD *)this + 214) )
    {
      *((_DWORD *)this + 204) = 1;
      *((_DWORD *)this + 208) |= 6u;
      SetTimer(*((HWND *)this + 73), 5uLL, 0x32u, 0LL);
    }
  }
  return (unsigned int)v2;
}
