/*
 * XREFs of ?QueryService@CImmersiveLauncherApps@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180290E50
 * Callers:
 *     ?OnEvent@CHostElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18029B870 (-OnEvent@CHostElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnKeyDown@CHostElement@@AEAA_NIHI@Z @ 0x18029C2CC (-_OnKeyDown@CHostElement@@AEAA_NIHI@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::QueryService(
        CImmersiveLauncherApps *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // rax
  unsigned int v5; // r10d
  __int64 v6; // rax
  __int64 v7; // rax
  char *v8; // rdi
  IUnknown *v9; // rcx

  *a4 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveLauncherControlHost.Revision;
  v5 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveLauncherControlHost.Revision )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveLauncherControlHost.SubAuthority;
  if ( !v4 )
    goto LABEL_14;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_ImmersiveLauncherApps.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_ImmersiveLauncherApps.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_ImmersiveLauncherApps.SubAuthority;
  if ( !v6 )
  {
LABEL_14:
    v8 = (char *)this - 32;
    return (unsigned int)(**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v8)(v8, a3, a4);
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SImmersiveLauncherViewFramework.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SImmersiveLauncherViewFramework.Revision )
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SImmersiveLauncherViewFramework.SubAuthority;
  if ( v7 )
  {
    v9 = (IUnknown *)*((_QWORD *)this - 3);
    if ( v9 )
      return (unsigned int)IUnknown_QueryService(v9, a2, a3, a4);
  }
  else if ( *((_QWORD *)this + 64) )
  {
    v8 = (char *)*((_QWORD *)this + 64);
    return (unsigned int)(**(__int64 (__fastcall ***)(char *, const struct _GUID *, void **))v8)(v8, a3, a4);
  }
  return v5;
}
