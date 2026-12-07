/*
 * XREFs of PopPepComponentSetWakeHint
 * Callers:
 *     PoFxSetComponentWake
 * Callees:
 *     PopPepCountReadyActivities
 *     PopPepLockActivityLink
 *     PopPepPromoteActivities
 *     PopPepReleaseActivityLink
 *     PopPepRequestWork
 *     PopPepUpdateIdleState
 */

void __fastcall PopPepComponentSetWakeHint(__int64 a1, unsigned int a2, char a3)
{
  __int64 v4; // rbx
  _DWORD *v6; // rbp
  int v7; // esi
  char v8; // al
  char v9; // r15
  unsigned int ready; // ebx
  __int64 v11; // rcx
  unsigned int v12; // eax
  KIRQL v13; // [rsp+80h] [rbp+18h] BYREF

  v13 = 0;
  v4 = 208LL * a2;
  v6 = (_DWORD *)(v4 + a1 + 192);
  if ( a3 )
  {
    v7 = *(_DWORD *)(v4 + a1 + 340);
  }
  else
  {
    v7 = *(_DWORD *)(v4 + a1 + 380) - 1;
  }
  v8 = PopPepLockActivityLink(a1, (__int64 *)(v4 + a1 + 192), 6u, 1u, &v13);
  *(_BYTE *)(v4 + a1 + 336) = a3;
  v9 = v8;
  if ( *(_DWORD *)(v4 + a1 + 356) != v7 )
  {
    *(_DWORD *)(v4 + a1 + 356) = v7;
    ready = PopPepCountReadyActivities(a1, (__int64)v6, 2);
    PopPepUpdateIdleState(a1, v6, 1);
    PopPepPromoteActivities(a1, (__int64)v6, 2);
    v12 = PopPepCountReadyActivities(v11, (__int64)v6, 2);
    PopPepRequestWork(a1, ready, v12);
  }
  PopPepReleaseActivityLink(a1, v6, v9, v13);
}
