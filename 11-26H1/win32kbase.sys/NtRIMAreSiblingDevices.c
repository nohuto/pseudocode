/*
 * XREFs of NtRIMAreSiblingDevices
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionIsUsermodeRIMAccessAllowed
 *     RIMAreSiblingDevices
 *     RtlWriteULongToUser
 */

__int64 __fastcall NtRIMAreSiblingDevices(char *a1, char *a2, _DWORD *a3)
{
  int v7; // edi
  BOOL v8; // [rsp+48h] [rbp+20h] BYREF

  if ( !(unsigned int)ApiSetEditionIsUsermodeRIMAccessAllowed() )
  {
    return 3221225506LL;
  }
  v8 = 0;
  v7 = RIMAreSiblingDevices(a1, a2, &v8);
  if ( v7 >= 0 )
  {
    RtlWriteULongToUser(a3, v8);
  }
  return (unsigned int)v7;
}
