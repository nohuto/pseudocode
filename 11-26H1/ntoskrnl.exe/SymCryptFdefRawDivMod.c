/*
 * XREFs of SymCryptFdefRawDivMod
 * Callers:
 *     SymCryptFdefIntDivMod
 *     SymCryptFdefIntToModElement
 *     SymCryptFdefModElementSetValueGeneric
 *     SymCryptFdefModMulGeneric
 *     SymCryptFdefModSquareGeneric
 *     SymCryptFdefModulusInitMontgomeryInternal
 * Callees:
 *     memmove
 *     SymCryptFdefRawMaskedAddSubdigit
 *     SymCryptFdefRawMultSubUint32
 *     SymCryptWipe
 *     xHalTimerWatchdogStop
 */

void __fastcall SymCryptFdefRawDivMod(void *Src, int a2, _DWORD *a3, __int64 a4, void *a5, _QWORD *a6, __int64 a7)
{
  int v8; // ebp
  unsigned __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned int v13; // r14d
  int v14; // ebx
  __int64 v15; // rsi
  int v16; // r11d
  char v17; // bp
  __int64 v18; // r10
  __int64 v19; // r8
  unsigned __int64 v20; // r12
  unsigned int v21; // r12d
  void *Srca; // [rsp+20h] [rbp-48h]
  int v23; // [rsp+78h] [rbp+10h]
  int v24; // [rsp+80h] [rbp+18h]

  v8 = a3[1] << 6 >> 2;
  v10 = ((unsigned __int64)(unsigned int)a3[3] + 31) >> 5;
  v11 = (unsigned int)(16 * a2);
  v24 = v8;
  if ( (unsigned int)v11 >= (unsigned int)v10 )
  {
    *a6 = 0LL;
    memmove(a6 + 1, Src, 4LL * (unsigned int)v11);
    *((_DWORD *)a6 + (unsigned int)(v11 + 3)) = 0;
    *((_DWORD *)a6 + (unsigned int)(v11 + 2)) = 0;
    v14 = -a3[3] & 0x1F;
    v15 = (unsigned int)(v11 - v10 + 1);
    if ( a4 )
    {
      SymCryptWipe(a4 + 4 * v15, 4LL * (unsigned int)(v10 - 1));
    }
    v16 = v10 + 2;
    v18 = (__int64)(a3 + 16);
    do
    {
      v19 = *((unsigned int *)a6 + (unsigned int)(v10 + v15));
      v15 = (unsigned int)(v15 - 1);
      v17 = 32 - v14;
      v20 = ((unsigned int)((((unsigned __int64)(unsigned int)v19 << 32) | *((unsigned int *)a6
                                                                           + (unsigned int)(v15 + v10))) >> v17)
           + (((unsigned __int64)(unsigned int)a3[6] >> 1) & -((unsigned int)((((unsigned __int64)(unsigned int)v19 << 32) | *((unsigned int *)a6 + (unsigned int)(v15 + v10))) >> v17) >> 31))
           + ((unsigned int)a3[6] | 0x100000000LL)
           * (unsigned int)((v19 | ((unsigned __int64)*((unsigned int *)a6 + (unsigned int)(v15 + v16)) << 32)) >> v17)) >> 32;
      v21 = v20 - ((unsigned __int64)-(__int64)(unsigned int)(v20 + 1) >> 32);
      v23 = SymCryptFdefRawMultSubUint32((__int64)a6 + 4 * (unsigned int)(v15 + 2), v18, v21, v10);
      SymCryptFdefRawMaskedAddSubdigit((__int64)a6 + 4 * (unsigned int)(v15 + 2), (__int64)(a3 + 16), -v23, v10);
      if ( a4 )
      {
        *(_DWORD *)(a4 + 4 * v15) = v21 - v23;
      }
      v16 = v10 + 2;
      v18 = (__int64)(a3 + 16);
    }
    while ( (_DWORD)v15 );
    if ( a5 )
    {
      memmove(a5, a6 + 1, 4LL * (unsigned int)v10);
      SymCryptWipe((__int64)a5 + 4 * (unsigned int)v10, 4LL * (unsigned int)(v24 - v10));
    }
  }
  else
  {
    v13 = a2 << 6;
    if ( a4 )
    {
      SymCryptWipe(a4, v13);
    }
    if ( a5 )
    {
      memmove(a5, Src, 4 * v11);
      SymCryptWipe((__int64)a5 + 4 * v11, 4LL * (unsigned int)(v8 - v11));
    }
    xHalTimerWatchdogStop((__int64)a6, a7, v13 | 0x10, a4, (__int64)Srca);
  }
}
