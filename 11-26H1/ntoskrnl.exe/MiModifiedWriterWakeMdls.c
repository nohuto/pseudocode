/*
 * XREFs of MiModifiedWriterWakeMdls
 * Callers:
 *     MiModifiedWriterShouldWrite
 * Callees:
 *     KeResetEvent
 *     MiMakePagefileWriterEntryAvailable
 */

char __fastcall MiModifiedWriterWakeMdls(__int64 a1)
{
  __int64 v2; // rax
  unsigned int v3; // r11d
  __int64 i; // rdx
  __int64 v5; // rcx
  __int64 v6; // r10
  _QWORD *v7; // rcx
  signed __int32 v9[10]; // [rsp+0h] [rbp-28h] BYREF

  LOBYTE(v2) = KeResetEvent((PRKEVENT)(a1 + 1024));
  _InterlockedOr(v9, 0);
  v3 = *(_DWORD *)(a1 + 22296);
  for ( i = 0LL; (unsigned int)i < v3; i = (unsigned int)(i + 1) )
  {
    v5 = *(_QWORD *)(a1 + 8 * i + 22304);
    LOBYTE(v2) = *(_BYTE *)(v5 + 174);
    if ( (v2 & 1) != 0 )
    {
      v6 = 0LL;
      *(_BYTE *)(v5 + 174) = v2 & 0xFE;
      v2 = *(_QWORD *)(a1 + 8 * i + 22304);
      if ( *(_DWORD *)(v2 + 40) )
      {
        do
        {
          v7 = *(_QWORD **)(*(_QWORD *)(v2 + 32) + 8 * v6);
          if ( v7 && *v7 == 2575857425LL )
          {
            MiMakePagefileWriterEntryAvailable(v7);
          }
          v2 = *(_QWORD *)(a1 + 8 * i + 22304);
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < *(_DWORD *)(v2 + 40) );
      }
    }
  }
  return v2;
}
