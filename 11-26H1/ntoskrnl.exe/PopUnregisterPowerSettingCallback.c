/*
 * XREFs of PopUnregisterPowerSettingCallback
 * Callers:
 *     PopDispatchPowerSettingCallbacks
 *     PoUnregisterPowerSettingCallback
 * Callees:
 *     ExFreePoolWithTag
 *     KeSetEvent
 */

void __fastcall PopUnregisterPowerSettingCallback(__int64 *a1)
{
  __int64 *v1; // rdx
  __int64 **v2; // rax

  v1 = (__int64 *)*a1;
  if ( *(__int64 **)(*a1 + 8) != a1 )
  {
    goto LABEL_5;
  }
  v2 = (__int64 **)a1[1];
  if ( !*((_BYTE *)a1 + 33) )
  {
    if ( *v2 == a1 )
    {
      *v2 = v1;
      v1[1] = (__int64)v2;
      a1[1] = (__int64)a1;
      *a1 = (__int64)a1;
      *((_DWORD *)a1 + 4) = 0;
      ExFreePoolWithTag(a1, 'teSP');
      return;
    }
LABEL_5:
    __fastfail(3u);
  }
  if ( *v2 != a1 )
  {
    goto LABEL_5;
  }
  *v2 = v1;
  v1[1] = (__int64)v2;
  a1[1] = (__int64)a1;
  *a1 = (__int64)a1;
  KeSetEvent(&PopPowerSettingCallbackReturned, 0, 0);
}
