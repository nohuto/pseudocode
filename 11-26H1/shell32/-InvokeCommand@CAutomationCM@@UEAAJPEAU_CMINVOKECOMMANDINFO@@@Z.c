/*
 * XREFs of ?InvokeCommand@CAutomationCM@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180427120
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAutomationCM::InvokeCommand(CAutomationCM *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int lpVerb; // ebx
  __int64 v6; // rdx
  struct _DSA *v7; // rcx
  int v8; // eax
  PVOID ItemPtr; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx

  if ( !*((_DWORD *)this + 17) )
    return 2147500037LL;
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    lpVerb = (int)a2->lpVerb;
  }
  else
  {
    lpVerb = 0;
    do
    {
      if ( !lstrcmpiA(a2->lpVerb, off_180623AB8[lpVerb]) )
        break;
      ++lpVerb;
    }
    while ( !lpVerb );
  }
  if ( lpVerb )
  {
    if ( lpVerb == 1 && (v6 = *((_QWORD *)this + 7)) != 0 )
      return ShellExecCmdLine(a2->hwnd, v6, 0LL, 1LL, 0LL, 0);
    else
      return 2147942487LL;
  }
  else
  {
    v7 = (struct _DSA *)*((_QWORD *)this + 13);
    if ( v7 )
      v8 = *(_DWORD *)v7;
    else
      v8 = 0;
    *((_DWORD *)this + 24) = v8;
    if ( v8 )
      ItemPtr = DSA_GetItemPtr(v7, 0);
    else
      ItemPtr = 0LL;
    v10 = *((_QWORD *)this + 6);
    v11 = *((unsigned int *)this + 16);
    *((_QWORD *)this + 10) = ItemPtr;
    return (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD, __int16, char *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v10 + 48LL))(
             v10,
             v11,
             &GUID_NULL,
             0LL,
             1,
             (char *)this + 80,
             0LL,
             0LL,
             0LL);
  }
}
