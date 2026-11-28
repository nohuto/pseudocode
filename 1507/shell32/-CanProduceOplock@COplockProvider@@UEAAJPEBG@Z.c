/*
 * XREFs of ?CanProduceOplock@COplockProvider@@UEAAJPEBG@Z @ 0x18050FA70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COplockProvider::CanProduceOplock(COplockProvider *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( PathIsNetworkPathW(a2) || PathGetDriveNumberW(a2) == -1 )
    return (unsigned int)-2147024809;
  return v3;
}
