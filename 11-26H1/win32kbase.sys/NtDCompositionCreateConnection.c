/*
 * XREFs of NtDCompositionCreateConnection
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CConnection@DirectComposition@@SAJ_NPEAXPEAPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     ?DestroyHandle@CConnection@DirectComposition@@SAJPEAUHDCOMPOSITIONCONNECTION__@@@Z
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionCreateConnection(__int64 a1, void *a2, volatile void *a3)
{
  signed int v4; // ebx
  struct HDCOMPOSITIONCONNECTION__ *Source; // [rsp+40h] [rbp+18h] BYREF

  Source = 0LL;
  v4 = a3 == 0LL ? 0xC000000D : 0;
  if ( a3 )
  {
    LOBYTE(a1) = (_DWORD)a1 != 0;
    v4 = DirectComposition::CConnection::Create(a1, a2, &Source);
  }
  if ( v4 >= 0 )
  {
    RtlCopyToUser(a3, &Source, 8uLL);
  }
  return (unsigned int)v4;
}
