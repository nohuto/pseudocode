/*
 * XREFs of ?Show@CStartExperienceManager@@UEAAJEEI@Z @ 0x18001D7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x18006D8A0 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 */

__int64 __fastcall CStartExperienceManager::Show(CStartExperienceManager *this, char a2, char a3, int a4)
{
  __int64 v8; // rdx
  int v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+44h] [rbp+Ch]

  v10 = 0;
  v11 = a4;
  RtlPublishWnfStateData(WNF_SHEL_START_VISIBILITY_CHANGED, 0LL, &v10, 8u, 0LL);
  *((_DWORD *)this + 130) = a4;
  v8 = 2LL;
  if ( a3 )
  {
    if ( !a2 )
      v8 = 6LL;
  }
  else
  {
    v8 = 3LL;
  }
  *((_BYTE *)this + 594) = 1;
  return CSingleViewShellExperience::Show((char *)this + 256, v8);
}
