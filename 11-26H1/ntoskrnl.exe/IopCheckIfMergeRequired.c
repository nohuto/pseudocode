/*
 * XREFs of IopCheckIfMergeRequired
 * Callers:
 *     PnpQueuePendingSurpriseRemoval
 * Callees:
 *     PiEnumerateProviderListEntry
 *     PiGetProviderList
 *     PipIsDeviceInDeviceObjectList
 */

char __fastcall IopCheckIfMergeRequired(_QWORD *a1, int **a2)
{
  __int64 v4; // rdi
  _DWORD *v5; // r8
  __int64 v6; // rdx
  _QWORD *v7; // rbx
  unsigned __int64 v8; // rdx
  __int64 *ProviderList; // rsi
  __int64 *v11; // rbx
  char v12; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = 0LL;
  v4 = 0LL;
  while ( 1 )
  {
    v5 = (_DWORD *)*a1;
    if ( (unsigned int)v4 >= *(_DWORD *)*a1 || !v5 )
    {
      break;
    }
    _mm_lfence();
    v6 = *(_QWORD *)&v5[6 * v4 + 4];
    if ( v6 )
    {
      v7 = *(_QWORD **)(*(_QWORD *)(v6 + 312) + 40LL);
    }
    else
    {
      v7 = 0LL;
    }
    if ( PipIsDeviceInDeviceObjectList(*a2, v6, 0LL) )
    {
      return 1;
    }
    v8 = v7[2];
    if ( !v8 )
    {
      v8 = v7[81] & 0xFFFFFFFFFFFFFFFEuLL;
    }
    if ( PipIsDeviceInDeviceObjectList(*a2, *(_QWORD *)(v8 + 32), 0LL) )
    {
      return 1;
    }
    ProviderList = PiGetProviderList(v7[4]);
    v4 = (unsigned int)(v4 + 1);
    v11 = (__int64 *)*ProviderList;
    while ( v11 != ProviderList )
    {
      PiEnumerateProviderListEntry((__int64)v11, (__int64)&v13, (__int64)&v12);
      v11 = (__int64 *)*v11;
      if ( v13 && PipIsDeviceInDeviceObjectList(*a2, v13, 0LL) )
      {
        return 1;
      }
    }
  }
  return 0;
}
