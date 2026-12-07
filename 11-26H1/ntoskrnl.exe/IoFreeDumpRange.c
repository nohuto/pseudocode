/*
 * XREFs of IoFreeDumpRange
 * Callers:
 *     IopLiveDumpCallRemovePagesCallbacks
 *     IopRemovePageDumpRange
 * Callees:
 *     IopRemovePageFromPageMap
 *     MmGetPhysicalAddress
 *     MmIsAddressValidEx
 */

__int64 __fastcall IoFreeDumpRange(__int64 a1, char *a2, unsigned __int64 a3, int a4)
{
  unsigned __int64 v4; // rbp
  char *v5; // rsi
  PHYSICAL_ADDRESS PhysicalAddress; // rax
  _QWORD *v8; // rdx
  PHYSICAL_ADDRESS v9; // r8
  unsigned __int64 *v10; // rcx
  int v11; // eax
  unsigned __int64 v12; // r8
  unsigned int v13; // ebx
  PHYSICAL_ADDRESS v14; // rax
  int v15; // eax

  v4 = a3;
  v5 = a2;
  if ( a4 == 1 )
  {
    PhysicalAddress = MmGetPhysicalAddress(a2);
    v8 = *(_QWORD **)(a1 + 32);
    v9 = PhysicalAddress;
    v10 = *(unsigned __int64 **)(a1 + 16);
    v11 = *(_DWORD *)(a1 + 40) & 1;
    v12 = (unsigned __int64)v9.QuadPart >> 12;
LABEL_5:
    v13 = IopRemovePageFromPageMap(v10, v8, v12, v4, v11);
    goto LABEL_11;
  }
  if ( a4 == 2 )
  {
    v12 = (unsigned __int64)a2;
    v8 = *(_QWORD **)(a1 + 32);
    v11 = *(_DWORD *)(a1 + 40) & 1;
    v10 = *(unsigned __int64 **)(a1 + 16);
    goto LABEL_5;
  }
  v13 = 0;
  if ( !a3 )
  {
    return v13;
  }
  do
  {
    if ( MmIsAddressValidEx((__int64)v5) )
    {
      v14 = MmGetPhysicalAddress(v5);
      v15 = IopRemovePageFromPageMap(
              *(unsigned __int64 **)(a1 + 16),
              *(_QWORD **)(a1 + 32),
              (unsigned __int64)v14.QuadPart >> 12,
              1uLL,
              *(_BYTE *)(a1 + 40) & 1);
      if ( v15 < 0 )
      {
        v13 = v15;
      }
    }
    v5 += 4096;
    --v4;
  }
  while ( v4 );
LABEL_11:
  if ( v13 == -1073741503 && (*(_BYTE *)(a1 + 40) & 1) != 0 )
  {
    return 0;
  }
  return v13;
}
