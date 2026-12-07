/*
 * XREFs of EtwpGetMaxTrackingEventBufferSize
 * Callers:
 *     EtwpRealtimeNotifyConsumers
 *     EtwpSendDbgId
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpGetMaxTrackingEventBufferSize(__int64 a1)
{
  __int64 *v2; // r8
  __int64 v3; // rdx
  int v4; // edx
  int v5; // eax
  __int64 *v6; // r9
  __int64 *v7; // r8
  int v8; // ecx
  int v9; // eax
  __int64 result; // rax

  v2 = *(__int64 **)(a1 + 96);
  if ( v2 == (__int64 *)(a1 + 96) )
  {
    v4 = 0;
  }
  else
  {
    v3 = -1LL;
    do
    {
      ++v3;
    }
    while ( *((_BYTE *)&NtBuildLabEx + v3) );
    v4 = (v3 + 24) & 0xFFFFFFF8;
    do
    {
      v5 = *((_DWORD *)v2 + 5);
      v2 = (__int64 *)*v2;
      v4 += (v5 + 19) & 0xFFFFFFF8;
    }
    while ( v2 != (__int64 *)(a1 + 96) );
  }
  v6 = (__int64 *)(a1 + 1304);
  v7 = *(__int64 **)(a1 + 1304);
  while ( v7 != v6 )
  {
    v8 = *((_DWORD *)v7 + 4) + 16 * *((_DWORD *)v7 + 6) + 27;
    v7 = (__int64 *)*v7;
    v4 += v8 & 0xFFFFFFF8;
  }
  v9 = *(_DWORD *)(a1 + 120);
  if ( v9 )
  {
    v4 += (32 * v9) | 0x10;
  }
  result = (unsigned int)(v4 + 72);
  if ( !v4 )
  {
    return 0LL;
  }
  return result;
}
