/*
 * XREFs of rimFinalizePointerFlags
 * Callers:
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmGetButtonContact
 *     RIMCmIsButtonContactActiveAndNotSuppressed
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmIsContactSuppressed
 *     RIMCmIsSuppressedContactMarkedForDelivery
 *     RIMCmShouldDeliverSuppressedContactEndState
 *     RIMIsPenPointerDevice
 *     RIMIsPointerDownTransition
 *     RIMIsPointerUpTransition
 *     rimPenButtonsPolicyApply
 */

__int64 __fastcall rimFinalizePointerFlags(__int64 a1, __int64 a2, _DWORD *a3)
{
  int *v3; // rdi
  BOOL v7; // r14d
  char v8; // dl
  char v9; // cl
  BOOL v10; // esi
  __int64 v11; // r8
  int v12; // eax
  int *v13; // rdx
  int *v14; // r8
  int v15; // ecx
  int v16; // ecx
  __int64 v17; // rax
  __int64 result; // rax
  int v19; // esi
  __int64 v20; // rcx

  v3 = a3 + 611;
  v7 = RIMIsPointerDownTransition(a3[671], a3[611]);
  v10 = RIMIsPointerUpTransition(v9, v8);
  if ( !(unsigned int)RIMCmIsContactDeliveringPointerData(v11)
    && (unsigned int)RIMCmIsContactSuppressed((__int64)a3)
    && (unsigned int)RIMCmIsSuppressedContactMarkedForDelivery((__int64)a3) )
  {
    if ( (unsigned int)RIMCmShouldDeliverSuppressedContactEndState(a2, (__int64)a3)
      || (v12 = 0x2000000, (*v3 & 0x1000000) == 0) )
    {
      v12 = 0;
    }
    *v3 = v12;
  }
  else
  {
    if ( (a3[591] & 4) != 0 )
    {
      *v3 &= ~0x2000000u;
      v13 = a3 + 611;
    }
    else
    {
      v13 = v3;
    }
    if ( (a3[2] & 0x10) != 0 )
    {
      v14 = v13;
    }
    else
    {
      v14 = a3 + 611;
      *v13 = *v3 | 0x4000;
      a3[8] |= 1u;
    }
    v15 = *v13;
    if ( v7 )
    {
      v16 = v15 | 0x10000;
    }
    else if ( v10 )
    {
      v16 = v15 | 0x40000;
    }
    else
    {
      v16 = v15 | 0x20000;
    }
    *v13 = v16;
    if ( (a3[8] & 8) != 0 )
    {
      *v14 = v16 | 0x4000000;
      v17 = *(_QWORD *)(a1 + 480);
      if ( v17 == a2 )
      {
        if ( *(_DWORD **)(v17 + 1032) != a3 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1774);
          v14 = a3 + 611;
        }
        *v14 |= 0x2000u;
      }
    }
  }
  result = (unsigned int)a3[8];
  if ( (result & 4) == 0 )
  {
    if ( (unsigned int)RIMCmIsButtonContactActiveAndNotSuppressed(a2) )
    {
      v19 = *(_DWORD *)(RIMCmGetButtonContact(a2) + 2444);
      if ( (v19 & 0x10) != 0 )
      {
        if ( (v19 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1791);
        }
        a3[611] |= 0x10u;
      }
      if ( (v19 & 0x20) != 0 )
      {
        if ( (v19 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1796);
        }
        a3[611] |= 0x20u;
      }
      if ( (v19 & 0x40) != 0 )
      {
        if ( (v19 & 4) == 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1801);
        }
        a3[611] |= 0x40u;
      }
    }
    result = RIMIsPenPointerDevice(a2);
    if ( (_DWORD)result )
    {
      result = rimPenButtonsPolicyApply(v20, (__int64)a3);
    }
  }
  a3[611] &= ~0x1000000u;
  return result;
}
