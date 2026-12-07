/*
 * XREFs of HvlDiscardSecurePagesFromHibernation
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     HvlDiscardPagesFromHibernation
 *     HvlpEndSecurePageListIteration
 *     HvlpStartSecurePageListIteration
 *     PoSetHiberRange
 *     VslGetSecurePageList
 */

void __fastcall HvlDiscardSecurePagesFromHibernation(PVOID MemoryMap)
{
  PHYSICAL_ADDRESS v2; // rdi
  int SecurePageList; // ebx
  __int64 i; // rsi
  PHYSICAL_ADDRESS v5; // [rsp+68h] [rbp+10h] BYREF

  v5.QuadPart = 0LL;
  if ( (int)HvlpStartSecurePageListIteration(0, 7u, 0LL, 0LL, 0, &v5) >= 0 )
  {
    v2 = v5;
    do
    {
      LOBYTE(v5.LowPart) = 0;
      SecurePageList = VslGetSecurePageList(1u, 0LL, 0LL, &v5);
      if ( SecurePageList >= 0 )
      {
        for ( i = 0LL; (unsigned int)i < *(unsigned __int16 *)(v2.QuadPart + 8); i = (unsigned int)(i + 1) )
        {
          PoSetHiberRange(
            MemoryMap,
            0xC000u,
            (PVOID)(*(_QWORD *)(v2.QuadPart + 8 * i + 16) & 0xFFFFFFFFFFLL),
            (*(_QWORD *)(v2.QuadPart + 8 * i + 16) >> 40) + 1LL,
            'hlvH');
        }
      }
    }
    while ( !SecurePageList );
    HvlpEndSecurePageListIteration(0, 0LL, 0LL);
    HvlDiscardPagesFromHibernation(MemoryMap);
  }
}
