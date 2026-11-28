/*
 * XREFs of ?InvokeCommand@CAutomationCM@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18036F320
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ShellExecCmdLine @ 0x180243300 (ShellExecCmdLine.c)
 */

__int64 __fastcall CAutomationCM::InvokeCommand(CAutomationCM *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int lpVerb; // ebx
  LPCSTR *v6; // rsi
  const WCHAR *v7; // rdx
  _DWORD *v8; // rax
  PVOID ItemPtr; // rax
  __int64 v10; // rsi

  if ( !*((_DWORD *)this + 17) )
    return 2147500037LL;
  if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    lpVerb = 0;
    v6 = (LPCSTR *)off_180699130;
    do
    {
      if ( !lstrcmpiA(a2->lpVerb, *v6) )
        break;
      ++lpVerb;
      ++v6;
    }
    while ( !lpVerb );
  }
  else
  {
    lpVerb = (int)a2->lpVerb;
  }
  if ( lpVerb )
  {
    if ( lpVerb == 1 && (v7 = (const WCHAR *)*((_QWORD *)this + 7)) != 0LL )
      return ShellExecCmdLine(a2->hwnd, v7, 0LL, 1, 0, 0);
    else
      return 2147942487LL;
  }
  else
  {
    v8 = (_DWORD *)*((_QWORD *)this + 13);
    if ( v8 )
      LODWORD(v8) = *v8;
    *((_DWORD *)this + 24) = (_DWORD)v8;
    if ( (_DWORD)v8 )
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), 0);
    else
      ItemPtr = 0LL;
    v10 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 10) = ItemPtr;
    return (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD, __int16, char *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 48LL))(
             v10,
             *((unsigned int *)this + 16),
             &GUID_NULL,
             0LL,
             1,
             (char *)this + 80,
             0LL,
             0LL,
             0LL);
  }
}
