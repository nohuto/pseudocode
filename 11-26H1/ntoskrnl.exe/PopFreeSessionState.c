/*
 * XREFs of PopFreeSessionState
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     PopFreeRegistration
 */

void __fastcall PopFreeSessionState(int a1)
{
  unsigned int i; // edi
  _WNF_STATE_NAME **v3; // rsi
  _WNF_STATE_NAME *v4; // rbx
  unsigned int v5; // eax
  _WNF_STATE_NAME *v6; // rax
  _WNF_STATE_NAME **v7; // rdx
  _WNF_STATE_NAME *v8; // rcx

  ExAcquireFastMutex(&PopSettingLock);
  for ( i = 0; i < 2; ++i )
  {
    v3 = (_WNF_STATE_NAME **)((char *)&PopSessionSpecificLists + 16 * i);
    v4 = *v3;
    while ( v4 != (_WNF_STATE_NAME *)v3 )
    {
      if ( v4[6].Data[0] != a1 )
      {
        goto LABEL_6;
      }
      v5 = v4[6].Data[1];
      if ( (v5 & 2) != 0 )
      {
        v4[6].Data[1] = v5 | 4;
LABEL_6:
        v4 = (_WNF_STATE_NAME *)*v4;
      }
      else
      {
        v6 = (_WNF_STATE_NAME *)*v4;
        if ( *(_WNF_STATE_NAME **)(*(_QWORD *)v4 + 8LL) != v4 || (v7 = (_WNF_STATE_NAME **)v4[1], *v7 != v4) )
        {
          __fastfail(3u);
        }
        v8 = v4;
        *v7 = v6;
        v4 = v6;
        v6[1] = (_WNF_STATE_NAME)v7;
        PopFreeRegistration(v8);
      }
    }
  }
  KeReleaseGuardedMutex(&PopSettingLock);
}
