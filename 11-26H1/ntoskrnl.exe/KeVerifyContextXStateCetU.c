/*
 * XREFs of KeVerifyContextXStateCetU
 * Callers:
 *     KiContinuePreviousModeUser
 *     KyRaiseException
 *     PspGetSetContextInternal
 * Callees:
 *     KiVerifyContextXStateCetUEnabled
 *     RtlLocateExtendedFeature2
 */

__int64 __fastcall KeVerifyContextXStateCetU(struct _KTHREAD *a1, __int64 a2, _QWORD *a3)
{
  _QWORD *ExtendedFeature2; // r8
  __int64 v8; // r10
  unsigned __int64 v9; // rax
  void *v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // ecx

  if ( (*(_DWORD *)(a2 + 48) & 0x100040) != 0x100040 )
  {
    return 0LL;
  }
  ExtendedFeature2 = RtlLocateExtendedFeature2((PCONTEXT_EX)(a2 + 1232), 0xBu, &SharedUserData.XState, 0LL);
  if ( !ExtendedFeature2 )
  {
    return 0LL;
  }
  v8 = *(int *)(a2 + 1248);
  v9 = __readmsr(0x6A7u);
  if ( KiUserCetPl3SspCanonicalizeMask )
  {
    v10 = (void *)(v9 & KiUserCetPl3SspCanonicalizeMask);
  }
  else
  {
    v10 = (void *)v9;
  }
  *a3 = v10;
  v11 = *(_QWORD *)(v8 + a2 + 1232) & 0x800LL;
  if ( (a1->MiscFlags & 0x100000) == 0 )
  {
    if ( v11 )
    {
      if ( *ExtendedFeature2 )
      {
        return 3221227018LL;
      }
      else
      {
        return ExtendedFeature2[1] != 0LL ? 0xC000060A : 0;
      }
    }
    return 0LL;
  }
  if ( !v11 )
  {
    *(_QWORD *)(v8 + a2 + 1232) |= 0x800uLL;
    *ExtendedFeature2 = 1LL;
    ExtendedFeature2[1] = v10;
    return 0LL;
  }
  v12 = KiVerifyContextXStateCetUEnabled(ExtendedFeature2, v10);
  v13 = 0;
  if ( v12 < 0 )
  {
    return (unsigned int)v12;
  }
  return v13;
}
