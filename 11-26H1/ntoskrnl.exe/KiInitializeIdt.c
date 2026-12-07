/*
 * XREFs of KiInitializeIdt
 * Callers:
 *     KiEnableKvaShadowing
 *     KiInitializeBootStructures
 * Callees:
 *     <none>
 */

void (__fastcall *__fastcall KiInitializeIdt(
        __int64 a1,
        char a2))(__int64 a1, char a2, __int64 a3, __int64 a4, char a5)
{
  unsigned __int64 v2; // r8
  __int64 *v4; // r9
  __int64 v6; // rbx
  int v7; // ecx
  void (__fastcall *result)(__int64, char, __int64, __int64, char); // rax
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(__int64, __int64, __int64, __int64); // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int16 v13; // ax
  __int16 v14; // dx
  unsigned __int64 v15; // rdi
  __int16 v16; // dx
  __int16 v17; // cx
  int v18; // ecx
  __int16 v19; // ax

  v2 = 0LL;
  KiDebugTrapIndex = 0;
  v4 = &KiInterruptInitTable;
  v6 = 0LL;
  do
  {
    v7 = *(unsigned __int8 *)v4;
    if ( (_DWORD)v2 == v7 )
    {
      result = (void (__fastcall *)(__int64, char, __int64, __int64, char))v4[3];
    }
    else
    {
      result = KiIsrLinkageDispatchTrap;
    }
    KiFredVectors[v6] = (__int64)result;
    if ( KiBootDebuggerActive )
    {
      if ( (unsigned int)v2 <= 0x2D )
      {
        v9 = 0x30000000600ALL;
        if ( _bittest64(&v9, v2) )
        {
          if ( (_DWORD)v2 != v7 )
          {
            goto LABEL_20;
          }
          goto LABEL_9;
        }
      }
    }
    v10 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))KiIsrThunkShadow;
    if ( !a2 )
    {
      v10 = KxUnexpectedInterrupt0;
    }
    v11 = (unsigned __int64)v10 + 8 * v6;
    if ( KiSystemCallSelector != 1 && (_DWORD)v2 == 46 )
    {
      v12 = 2 * v6;
      v13 = *(_WORD *)(a1 + 16 * v6 + 4) & 0xEEF8;
      *(_WORD *)(a1 + 8 * v12) = v11;
      *(_WORD *)(a1 + 8 * v12 + 2) = 16;
      *(_WORD *)(a1 + 8 * v12 + 4) = v13 & 0x11FF | 0x8E00;
      result = (void (__fastcall *)(__int64, char, __int64, __int64, char))(v11 >> 16);
      *(_DWORD *)(a1 + 8 * v12 + 8) = HIDWORD(v11);
      *(_WORD *)(a1 + 8 * v12 + 6) = WORD1(v11);
LABEL_9:
      v4 += 4;
      goto LABEL_20;
    }
    if ( (_DWORD)v2 == v7 )
    {
      v14 = *(_WORD *)(a1 + 16 * v6 + 4);
      v15 = *(__int64 *)((char *)v4 + (a2 != 0 ? 8 : 0) + 8);
      *(_WORD *)(a1 + 16 * v6) = v15;
      *(_WORD *)(a1 + 16 * v6 + 2) = 16;
      v16 = *((_BYTE *)v4 + 2) & 7 | v14 & 0xEEF8 | 0xE00;
      *(_WORD *)(a1 + 16 * v6 + 4) = v16;
      v17 = *((_BYTE *)v4 + 1) & 3;
      *(_WORD *)(a1 + 16 * v6 + 6) = WORD1(v15);
      result = (void (__fastcall *)(__int64, char, __int64, __int64, char))HIDWORD(v15);
      *(_DWORD *)(a1 + 16 * v6 + 8) = HIDWORD(v15);
      *(_WORD *)(a1 + 16 * v6 + 4) = (v17 << 13) | v16 & 0x9FFF | 0x8000;
      if ( *((_BYTE *)v4 + 1) )
      {
        v18 = KiDebugTrapIndex;
        KiDebugTraps[KiDebugTrapIndex] = v15;
        KiDebugTrapIndex = v18 + 1;
      }
      v4 += 4;
    }
    else
    {
      v19 = *(_WORD *)(a1 + 16 * v6 + 4) & 0xEEF8;
      *(_WORD *)(a1 + 16 * v6) = v11;
      *(_WORD *)(a1 + 16 * v6 + 2) = 16;
      *(_WORD *)(a1 + 16 * v6 + 4) = v19 & 0x11FF | 0x8E00;
      result = (void (__fastcall *)(__int64, char, __int64, __int64, char))(v11 >> 16);
      *(_DWORD *)(a1 + 16 * v6 + 8) = HIDWORD(v11);
      *(_WORD *)(a1 + 16 * v6 + 6) = WORD1(v11);
    }
LABEL_20:
    v2 = (unsigned int)(v2 + 1);
    ++v6;
  }
  while ( (unsigned int)v2 <= 0xFF );
  return result;
}
