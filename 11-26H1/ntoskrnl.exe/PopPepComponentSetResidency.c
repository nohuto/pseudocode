/*
 * XREFs of PopPepComponentSetResidency
 * Callers:
 *     PoFxSetComponentResidency
 * Callees:
 *     PopPepComponentGetResidencyIdleState
 *     PopPepCountReadyActivities
 *     PopPepLockActivityLink
 *     PopPepPromoteActivities
 *     PopPepReleaseActivityLink
 *     PopPepRequestWork
 *     PopPepUpdateIdleState
 */

void __fastcall PopPepComponentSetResidency(__int64 a1, unsigned int a2, unsigned __int64 a3)
{
  __int64 v3; // rbp
  unsigned __int64 v4; // rbx
  __int64 *v6; // rsi
  int ResidencyIdleState; // r15d
  char v8; // al
  char v9; // r14
  unsigned int ready; // ebx
  __int64 v11; // rcx
  unsigned int v12; // eax
  KIRQL v13; // [rsp+78h] [rbp+10h] BYREF

  v3 = 208LL * a2;
  v4 = 0LL;
  v6 = (__int64 *)(v3 + a1 + 192);
  v13 = 0;
  if ( a3 != -1LL )
  {
    v4 = a3;
  }
  ResidencyIdleState = PopPepComponentGetResidencyIdleState((__int64)v6, v4);
  v8 = PopPepLockActivityLink(a1, v6, 6u, 1u, &v13);
  *(_QWORD *)(a1 + v3 + 320) = v4;
  v9 = v8;
  *(_QWORD *)(a1 + v3 + 312) = v4;
  if ( *(_DWORD *)(a1 + v3 + 352) != ResidencyIdleState )
  {
    *(_DWORD *)(a1 + v3 + 352) = ResidencyIdleState;
    ready = PopPepCountReadyActivities(a1, (__int64)v6, 2);
    PopPepUpdateIdleState(a1, v6, 1);
    PopPepPromoteActivities(a1, (__int64)v6, 2);
    v12 = PopPepCountReadyActivities(v11, (__int64)v6, 2);
    PopPepRequestWork(a1, ready, v12);
  }
  PopPepReleaseActivityLink(a1, v6, v9, v13);
}
