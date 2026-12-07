/*
 * XREFs of PopPepCompleteComponentIdleState
 * Callers:
 *     PopFxProcessWork
 * Callees:
 *     PopPepLockActivityLink
 *     PopPepProcessEvent
 *     PopPepReleaseActivityLink
 *     PopPepRequestWork
 *     PopPlNotifyDeviceFState
 */

void __fastcall PopPepCompleteComponentIdleState(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 *v5; // rsi
  char v6; // al
  __int64 v7; // rcx
  char v8; // bp
  unsigned int v9; // edx
  unsigned int v10; // r8d
  __int64 v11; // [rsp+20h] [rbp-28h]
  KIRQL v12; // [rsp+58h] [rbp+10h] BYREF

  v12 = 0;
  v4 = 208LL * a2;
  v5 = (__int64 *)(v4 + a1 + 192);
  v6 = PopPepLockActivityLink(a1, v5, 6u, 1u, &v12);
  v7 = *(_QWORD *)(v4 + a1 + 256);
  v8 = v6;
  if ( *(_DWORD *)(v7 + 12) == 1 )
  {
    *(_DWORD *)(v7 + 12) = 2;
    v9 = *(_DWORD *)(a1 + 120);
    if ( v5 )
    {
      v9 += *(_DWORD *)(v4 + a1 + 296);
    }
    **(_DWORD **)(v4 + a1 + 256) |= 8u;
    _InterlockedIncrement((volatile signed __int32 *)(v4 + a1 + 296));
    v10 = *(_DWORD *)(a1 + 120);
    if ( v5 )
    {
      v10 += *(_DWORD *)(v4 + a1 + 296);
    }
    PopPepRequestWork(a1, v9, v10);
    PopPepReleaseActivityLink(a1, v5, v8, v12);
  }
  else
  {
    PopPepReleaseActivityLink(a1, v5, v6, v12);
    PopPepProcessEvent(a1, (__int64)v5, 1u, 6u, v11, 0LL);
    PopPlNotifyDeviceFState(*(_QWORD *)(a1 + 32), a2, *(_DWORD *)(v4 + a1 + 372), *(_DWORD *)(v4 + a1 + 368), 1);
  }
}
