/*
 * XREFs of HalpLoadMicrocodeSerialized
 * Callers:
 *     HalpLoadMicrocode
 * Callees:
 *     __security_check_cookie
 *     HalpMcUpdateMicrocode
 *     KeQueryActiveProcessorCountEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetSystemGroupAffinityThread
 */

void HalpLoadMicrocodeSerialized()
{
  char v0; // di
  __int64 v1; // rbx
  ULONG ActiveProcessorCount; // esi
  unsigned int v3; // ecx
  _GROUP_AFFINITY Affinity; // [rsp+20h] [rbp-38h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+30h] [rbp-28h] BYREF

  Affinity = 0LL;
  PreviousAffinity = 0LL;
  v0 = 0;
  v1 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount )
  {
    do
    {
      *(_DWORD *)Affinity.Reserved = 0;
      Affinity.Reserved[2] = 0;
      v3 = *((_DWORD *)KiGlobalState + v1);
      *(_DWORD *)&Affinity.Group = (unsigned __int16)(v3 >> 6);
      Affinity.Mask = 1LL << v3;
      if ( v0 )
      {
        KeSetSystemGroupAffinityThread(&Affinity, 0LL);
      }
      else
      {
        KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
        v0 = 1;
      }
      HalpMcUpdateMicrocode();
      v1 = (unsigned int)(v1 + 1);
    }
    while ( (unsigned int)v1 < ActiveProcessorCount );
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  }
}
