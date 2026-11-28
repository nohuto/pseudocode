/*
 * XREFs of IoPerfCleanupPeriodicData @ 0x1401BD984
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1401BD440 (NtfsCheckpointAllVolumes.c)
 *     IoPerfPrepareToSendData @ 0x1401BDBC8 (IoPerfPrepareToSendData.c)
 * Callees:
 *     <none>
 */

void IoPerfCleanupPeriodicData()
{
  void *v0; // rcx
  void *v1; // rcx
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax

  v0 = (void *)_InterlockedExchange64(&IoPerfSummaryContext, 0LL);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
  v1 = (void *)_InterlockedExchange64(&qword_140098B08, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  if ( qword_140098B28 && (_WORD)dword_1400989D8 )
  {
    v8 = 0LL;
    v9 = (unsigned __int16)dword_1400989D8;
    do
    {
      v10 = qword_140098B28;
      *(_QWORD *)(v8 + qword_140098B28) = 0LL;
      *(_QWORD *)(v8 + v10 + 16) = 0LL;
      *(_QWORD *)(v8 + v10 + 8) = 0LL;
      *(_QWORD *)(v8 + v10 + 24) = 0LL;
      v8 += 448LL;
      --v9;
    }
    while ( v9 );
  }
  v2 = (void *)_InterlockedExchange64((volatile __int64 *)&qword_140098B20, 0LL);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)_InterlockedExchange64(&qword_140098B28, 0LL);
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  byte_140098B58 = 0;
  if ( qword_140098B68 && (_WORD)dword_1400989D8 )
  {
    v11 = 0LL;
    v12 = (unsigned __int16)dword_1400989D8;
    do
    {
      v13 = qword_140098B68;
      *(_QWORD *)(v11 + qword_140098B68) = 0LL;
      *(_QWORD *)(v11 + v13 + 16) = 0LL;
      *(_QWORD *)(v11 + v13 + 8) = 0LL;
      *(_QWORD *)(v11 + v13 + 24) = 0LL;
      v11 += 448LL;
      --v12;
    }
    while ( v12 );
  }
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)&qword_140098B60, 0LL);
  if ( v4 )
    ExFreePoolWithTag(v4, 0);
  v5 = (void *)_InterlockedExchange64(&qword_140098B68, 0LL);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  byte_140098B98 = 0;
  if ( qword_140098BA8 && (_WORD)dword_1400989D8 )
  {
    v14 = 0LL;
    v15 = (unsigned __int16)dword_1400989D8;
    do
    {
      v16 = qword_140098BA8;
      *(_QWORD *)(v14 + qword_140098BA8) = 0LL;
      *(_QWORD *)(v14 + v16 + 16) = 0LL;
      *(_QWORD *)(v14 + v16 + 8) = 0LL;
      *(_QWORD *)(v14 + v16 + 24) = 0LL;
      v14 += 448LL;
      --v15;
    }
    while ( v15 );
  }
  v6 = (void *)_InterlockedExchange64((volatile __int64 *)&qword_140098BA0, 0LL);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  v7 = (void *)_InterlockedExchange64(&qword_140098BA8, 0LL);
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  byte_140098BD8 = 0;
}
