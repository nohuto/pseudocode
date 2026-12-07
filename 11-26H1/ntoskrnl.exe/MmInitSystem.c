/*
 * XREFs of MmInitSystem
 * Callers:
 *     InitBootProcessor
 *     KiInitializeBootStructures
 *     Phase1InitializationDiscard
 *     Phase1InitializationIoReady
 * Callees:
 *     MiComputeNumaCosts
 *     MiInitializeStrongCode
 *     MiInitializeSystemVa
 *     MiInitNucleus
 *     MiInitSystem
 */

void __fastcall MmInitSystem(int a1, ULONG_PTR a2)
{
  unsigned __int8 v14; // cl
  unsigned __int8 v15; // al
  signed __int64 v16; // rax
  __int64 v17; // rtt
  signed __int64 v18; // rdx
  char v19; // [rsp+20h] [rbp-18h]

  if ( !dword_140E2DAB8 )
  {
    _RAX = 0x80000000LL;
    __asm { cpuid }
    if ( (unsigned int)_RAX < 0x80000008 )
    {
      v19 = 36;
    }
    else
    {
      _RAX = 2147483656LL;
      __asm { cpuid }
      v19 = _RAX;
    }
    byte_140E2DAD8 = 1;
    v14 = v19;
    if ( (unsigned __int8)v19 > 0x34u )
    {
      v14 = 52;
    }
    dword_140E2DAB8 = v14;
    v15 = v14 - 12;
    if ( (unsigned __int8)(v14 - 12) > 0x26u )
    {
      v15 = 38;
    }
    dword_140E2DABC = v15;
  }
  if ( a1 == -1 )
  {
    word_140EF94B2 |= 1u;
    BitMapHeader.Buffer = (unsigned int *)&unk_140EF9350;
    BitMapHeader.SizeOfBitMap = 2048;
    MiInitializeStrongCode();
    if ( byte_140FC9B48 )
    {
      MiFlags |= 0x2000000000uLL;
    }
    MiInitializeSystemVa(a2);
  }
  else if ( a1 )
  {
    if ( a1 == 1 )
    {
      _InterlockedOr64(&MiFlags, 0x10uLL);
      MiComputeNumaCosts();
      MiInitSystem(1, a2);
      byte_140E3699C = 1;
    }
    else if ( a1 == 2 )
    {
      v17 = MiFlags;
      v16 = _InterlockedCompareExchange64(&MiFlags, MiFlags & 0xFFFFFFFFFFFFFFCFuLL | 0x20, MiFlags);
      if ( v17 != v16 )
      {
        do
        {
          v18 = v16;
          v16 = _InterlockedCompareExchange64(&MiFlags, v16 & 0xFFFFFFFFFFFFFFCFuLL | 0x20, v16);
        }
        while ( v16 != v18 );
      }
      MiInitSystem(2, a2);
    }
  }
  else
  {
    MiInitNucleus(a2);
    MiInitSystem(0, a2);
    _InterlockedOr64(&MiFlags, 0x200uLL);
  }
}
