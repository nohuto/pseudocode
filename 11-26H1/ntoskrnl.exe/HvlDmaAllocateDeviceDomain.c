/*
 * XREFs of HvlDmaAllocateDeviceDomain
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlDmaAllocateDeviceDomain(int *a1)
{
  char v1; // dl
  int v2; // eax
  __int16 v3; // ax
  __int16 v4; // r8
  __int64 v6[2]; // [rsp+40h] [rbp-38h] BYREF
  BOOL v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+54h] [rbp-24h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]

  v1 = *((_BYTE *)a1 + 8);
  v7 = *((_BYTE *)a1 + 4) != 0;
  v8 = *a1;
  v2 = *((_BYTE *)a1 + 9) & 1;
  v6[1] = 0LL;
  v10 = 0;
  v9 = (2 * (v1 & 1)) | v2;
  v6[0] = -1LL;
  while ( 1 )
  {
    v3 = HvcallFastExtended(65713LL, v6, 0x20u, 0LL, 0);
    if ( !HvlpHvStatusIsInsufficientMemory(v3) )
    {
      break;
    }
    if ( (int)HvlpHandleInsufficientMemory(v4) < 0 )
    {
      return 3221225626LL;
    }
  }
  return HvlpHvToNtStatus(v4);
}
