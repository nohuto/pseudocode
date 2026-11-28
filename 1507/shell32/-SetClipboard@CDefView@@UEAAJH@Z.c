/*
 * XREFs of ?SetClipboard@CDefView@@UEAAJH@Z @ 0x18027B460
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::SetClipboard(CDefView *this, int a2)
{
  __int64 v3; // rsi
  HWND v4; // rax

  if ( a2 && (*((_BYTE *)this + 768) & 8) == 0 )
  {
    v3 = *((_QWORD *)this + 148);
    if ( v3 && !(*(unsigned int (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v3 + 352LL))(*((_QWORD *)this + 148), 1LL) )
      *((_DWORD *)this + 192) |= 4u;
    if ( (*((_BYTE *)this + 768) & 4) != 0 )
    {
      v4 = SetClipboardViewer(*((HWND *)this + 75));
      *((_DWORD *)this + 192) |= 8u;
      *((_QWORD *)this + 100) = v4;
    }
  }
  return 0LL;
}
