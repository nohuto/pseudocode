/*
 * XREFs of IommuDomainAttachPasidDevice
 * Callers:
 *     <none>
 * Callees:
 *     HalpIommuDeviceGetDomainTypes
 *     IommupDomainAttachPasidDevice
 */

__int64 __fastcall IommuDomainAttachPasidDevice(__int64 a1, __int64 a2)
{
  int DomainTypes; // eax

  if ( !*(_DWORD *)(a2 + 48) )
  {
    return 3221225659LL;
  }
  DomainTypes = HalpIommuDeviceGetDomainTypes(*(_QWORD *)(a2 + 16));
  if ( _bittest(&DomainTypes, *(_DWORD *)(a1 + 8)) )
  {
    return IommupDomainAttachPasidDevice(a1, (_QWORD *)a2);
  }
  else
  {
    return 3221225506LL;
  }
}
