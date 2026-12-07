/*
 * XREFs of ndisIsOidAllowedFromUsermode
 * Callers:
 *     ?ndisMiniportOidIoctl@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@KKKPEAEPEAU_MDL@@AEAK@Z
 *     ndisMethodDeviceOid
 * Callees:
 *     <none>
 */

char __fastcall ndisIsOidAllowedFromUsermode(int a1)
{
  wchar_t *i; // rax

  for ( i = (wchar_t *)&unk_1400FDC84; ; i += 2 )
  {
    if ( i == L"\b" )
    {
      return 1;
    }
    if ( *(_DWORD *)i == a1 )
    {
      break;
    }
  }
  return 0;
}
