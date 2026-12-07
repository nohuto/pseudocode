/*
 * XREFs of HalpAddErrorEntryToPacket
 * Callers:
 *     HalpAddMcaExtendedLogToMemoryErrorSection
 * Callees:
 *     <none>
 */

__int64 __fastcall HalpAddErrorEntryToPacket(int *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edx
  int v7; // ecx
  __int64 v8; // r11
  unsigned __int16 v9; // dx
  int v10; // ebx
  unsigned int v11; // ecx
  char v12; // al
  __int64 v13; // rax
  unsigned __int64 v14; // rax

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v6 = -1073741637;
  v7 = *a1;
  if ( (*(_BYTE *)a3 & 2) != 0 )
  {
    v8 = *(_QWORD *)(a3 + 16);
  }
  else
  {
    v8 = 0LL;
  }
  if ( (v7 & 0x3FF0) != 0 )
  {
    v9 = *((_WORD *)a1 + 20);
    v10 = a1[11];
    v11 = v9 < 0x300u ? 64 : 72;
    if ( v10 + v11 >= v11 )
    {
      v12 = *((_BYTE *)a1 + 42);
      *(_BYTE *)(a2 + 10) = v12;
      if ( (v12 & 1) != 0 )
      {
        *(_OWORD *)(a2 + 32) = *((_OWORD *)a1 + 3);
      }
      if ( (v12 & 2) != 0 )
      {
        *(_OWORD *)(a2 + 52) = *((_OWORD *)a1 + 4);
        *(_DWORD *)(a2 + 68) = a1[20];
      }
      v13 = *(_QWORD *)(a1 + 5) - *(_QWORD *)&MEMORY_ERROR_SECTION_GUID.Data1;
      if ( !v13 )
      {
        v13 = *(_QWORD *)(a1 + 7) - *(_QWORD *)MEMORY_ERROR_SECTION_GUID.Data4;
      }
      if ( !v13 )
      {
        v14 = -(__int64)(v9 < 0x300u) & 0xFFFFFFFFFFFFFFF8uLL;
        *(_OWORD *)a3 = *(_OWORD *)((char *)a1 + v14 + 92);
        *(_OWORD *)(a3 + 16) = *(_OWORD *)((char *)a1 + v14 + 108);
        *(_OWORD *)(a3 + 32) = *(_OWORD *)((char *)a1 + v14 + 124);
        *(_OWORD *)(a3 + 48) = *(_OWORD *)((char *)a1 + v14 + 140);
        *(_OWORD *)(a3 + 64) = *(_OWORD *)((char *)a1 + v14 + 156);
        if ( v8 )
        {
          if ( (*((_BYTE *)a1 + v14 + 92) & 2) == 0 )
          {
            *(_QWORD *)a3 |= 2uLL;
            *(_QWORD *)(a3 + 16) = v8;
          }
        }
      }
      return v10 + (v9 < 0x300u ? 84 : 92) < 0x14u ? 0xC000000D : 0;
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return v6;
}
