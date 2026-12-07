/*
 * XREFs of ntoskrnl_21
 * Callers:
 *     ExpGetLicenseTamperState
 *     sub_1408459F0
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     sub_140A7609C
 */

__int64 __fastcall ntoskrnl_21(__int64 a1, _OWORD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v6; // rbx
  void *v7; // rdx
  AutoBoost *v8; // rdi
  _QWORD *v9; // rax
  _OWORD *v10; // rax
  unsigned int v11; // edi
  _OWORD *v13; // [rsp+68h] [rbp+10h] BYREF
  _OWORD *v14; // [rsp+70h] [rbp+18h]

  if ( a2 )
  {
    v6 = (unsigned __int64 *)(a1 + 47024);
    v8 = (AutoBoost *)KeAbPreAcquire(a1 + 47024, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v6, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v6, 0, v8, (struct _KLOCK_ENTRIES *)v6);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v8, v7);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
      }
    }
    v9 = *(_QWORD **)(a1 + 47016);
    if ( v9 )
    {
      v14 = (_OWORD *)*v9;
      v13 = v14;
      sub_140A7609C((unsigned __int64 *)&v13);
      v10 = v13;
      v14 = v13;
      v11 = 0;
      *a2 = *v13;
      a2[1] = v10[1];
      a2[2] = v10[2];
    }
    else
    {
      v11 = -1073741275;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v6, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v11;
}
