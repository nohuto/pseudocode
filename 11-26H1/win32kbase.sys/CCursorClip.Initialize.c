/*
 * XREFs of ?Initialize@CCursorClip@@SAJXZ
 * Callers:
 *     InitializeInputComponents
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 *     RegisterCoreMsgProviderPreferences
 */

__int64 CCursorClip::Initialize(void)
{
  _OWORD *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned int v3; // ebx
  _OWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx

  v0 = Win32AllocPoolZInitImpl(256LL, 0x118uLL, 828601173LL);
  v3 = 0;
  v4 = v0;
  if ( v0 )
  {
    *v0 = 0LL;
    v0[1] = 0LL;
    *((_QWORD *)v0 + 4) = 0LL;
    *((_QWORD *)v0 + 5) = 0LL;
    memset(v0 + 3, 0, 0xC8uLL);
    *((_DWORD *)v4 + 62) = 0;
    *((_QWORD *)v4 + 32) = 0LL;
    *((_DWORD *)v4 + 66) = 0;
    *((_WORD *)v4 + 134) = 0;
    *((_QWORD *)v4 + 34) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)(W32GetUserSessionState(v2, v1) + 37408) = v4;
  if ( *(_QWORD *)(W32GetUserSessionState(v6, v5) + 37408) )
  {
    RegisterCoreMsgProviderPreferences(
      0LL,
      0LL,
      2u,
      0LL,
      (__int64)lambda_a418699817c89276d1581a788dfe45e0_::_lambda_invoker_cdecl_);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
