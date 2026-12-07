/*
 * XREFs of ExpIsDevicePathForRemovableMedia
 * Callers:
 *     NtEnumerateBootEntries
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ExpIsDevicePathForRemovableMedia(_BYTE *a1)
{
  _BYTE *v1; // r10
  _BYTE *v2; // r9
  _BYTE *v3; // r8
  _BYTE *v4; // rdx
  char v6; // al
  char v7; // al
  __int64 v8; // rcx

  v1 = 0LL;
  v2 = 0LL;
  v3 = 0LL;
  v4 = a1;
  if ( (*a1 & 0x7F) == 0x7F )
  {
    return 0LL;
  }
  do
  {
    v6 = *v4 & 0x7F;
    if ( v6 == 1 )
    {
      if ( v4[1] == 4 )
      {
        v8 = *(_QWORD *)(v4 + 4) - ExpUnknownDeviceGuid;
        if ( !v8 )
        {
          v8 = *(_QWORD *)(v4 + 12) - qword_140E0ED88;
        }
        if ( !v8 )
        {
          v1 = v4;
        }
      }
    }
    else if ( v6 == 4 )
    {
      v7 = v4[1];
      if ( v7 == 1 )
      {
        v2 = v4;
      }
      else if ( v7 == 4 )
      {
        v3 = v4;
      }
    }
    v4 += *((unsigned __int16 *)v4 + 1);
  }
  while ( (*v4 & 0x7F) != 0x7F );
  return v1 && !v2 && v3 == 0LL;
}
