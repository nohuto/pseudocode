/*
 * XREFs of KeQuerySecureSpeculationInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     RtlCopyVolatileMemory
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteULongToUser
 *     VslGetSecureSpeculationControlInformation
 */

__int64 __fastcall KeQuerySecureSpeculationInformation(_DWORD *Destination, size_t Length, _DWORD *a3)
{
  SIZE_T v3; // rsi
  char PreviousMode; // di
  int SecureSpeculationControlInformation; // edx
  int v8; // r8d
  int v9; // ecx
  int v10; // r8d
  int v11; // ecx
  int v12; // r8d
  int v13; // ecx
  int v14; // r8d
  int v15; // r9d
  int v16; // r8d
  int v17; // ecx
  int v18; // r8d
  int v19; // ecx
  int v20; // eax
  int Source; // [rsp+60h] [rbp+18h] BYREF

  v3 = (unsigned int)Length;
  Source = 0;
  *a3 = 8;
  if ( (unsigned int)Length < 4 )
  {
    return 3221225476LL;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  SecureSpeculationControlInformation = VslGetSecureSpeculationControlInformation();
  v8 = SecureSpeculationControlInformation & 1;
  Source = (SecureSpeculationControlInformation & 1) != 0;
  if ( (SecureSpeculationControlInformation & 2) != 0 )
  {
    Source = v8 | 2;
  }
  v9 = v8 | 2;
  if ( (SecureSpeculationControlInformation & 2) == 0 )
  {
    v9 = SecureSpeculationControlInformation & 1;
  }
  if ( (SecureSpeculationControlInformation & 4) != 0 )
  {
    v9 |= 4u;
LABEL_11:
    Source = v9;
    goto LABEL_12;
  }
  if ( (SecureSpeculationControlInformation & 8) != 0 )
  {
    v9 |= 8u;
    goto LABEL_11;
  }
LABEL_12:
  if ( (SecureSpeculationControlInformation & 0x100) != 0 )
  {
    Source = v9 | 0x40;
  }
  v10 = v9 | 0x40;
  if ( (SecureSpeculationControlInformation & 0x100) == 0 )
  {
    v10 = v9;
  }
  if ( (SecureSpeculationControlInformation & 0x200) != 0 )
  {
    Source = v10 | 0x80;
  }
  v11 = v10 | 0x80;
  if ( (SecureSpeculationControlInformation & 0x200) == 0 )
  {
    v11 = v10;
  }
  if ( (SecureSpeculationControlInformation & 0x400) != 0 )
  {
    Source = v11 | 0x100;
  }
  v12 = v11 | 0x100;
  if ( (SecureSpeculationControlInformation & 0x400) == 0 )
  {
    v12 = v11;
  }
  if ( (SecureSpeculationControlInformation & 0x2000) != 0 )
  {
    Source = v12 | 0x200;
  }
  v13 = v12 | 0x200;
  if ( (SecureSpeculationControlInformation & 0x2000) == 0 )
  {
    v13 = v12;
  }
  if ( (SecureSpeculationControlInformation & 0x4000) != 0 )
  {
    Source = v13 | 0x400;
  }
  v14 = v13 | 0x400;
  if ( (SecureSpeculationControlInformation & 0x4000) == 0 )
  {
    v14 = v13;
  }
  if ( (SecureSpeculationControlInformation & 0x8000) != 0 )
  {
    Source = v14 | 0x800;
  }
  v15 = v14 | 0x800;
  if ( (SecureSpeculationControlInformation & 0x8000) == 0 )
  {
    v15 = v14;
  }
  if ( (SecureSpeculationControlInformation & 0x800) != 0 )
  {
    Source = v15 | 0x1000;
  }
  v16 = v15 | 0x1000;
  if ( (SecureSpeculationControlInformation & 0x800) == 0 )
  {
    v16 = v15;
  }
  if ( (SecureSpeculationControlInformation & 0x1000) != 0 )
  {
    Source = v16 | 0x2000;
  }
  v17 = v16 | 0x2000;
  if ( (SecureSpeculationControlInformation & 0x1000) == 0 )
  {
    v17 = v16;
  }
  if ( (SecureSpeculationControlInformation & 0x10000) != 0 )
  {
    Source = v17 | 0x20;
  }
  v18 = v17 | 0x20;
  if ( (SecureSpeculationControlInformation & 0x10000) == 0 )
  {
    v18 = v17;
  }
  if ( (SecureSpeculationControlInformation & 0x20000) != 0 )
  {
    Source = v18 | 0x10;
  }
  v19 = v18 | 0x10;
  if ( (SecureSpeculationControlInformation & 0x20000) == 0 )
  {
    v19 = v18;
  }
  if ( (SecureSpeculationControlInformation & 0x40000) != 0 )
  {
    Source = v19 | 0x4000;
  }
  v20 = v19 | 0x4000;
  if ( (SecureSpeculationControlInformation & 0x40000) == 0 )
  {
    v20 = v19;
  }
  if ( (SecureSpeculationControlInformation & 0x80000) != 0 )
  {
    Source = v20 | 0x8000;
  }
  if ( PreviousMode )
  {
    RtlSetUserMemory(Destination, 0, v3);
  }
  else
  {
    RtlSetVolatileMemory(Destination, 0, v3);
  }
  if ( PreviousMode )
  {
    RtlWriteULongToUser(Destination, Source);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, &Source, 4uLL);
  }
  return 0LL;
}
