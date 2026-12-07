/*
 * XREFs of HaliAddInterruptRemapping
 * Callers:
 *     <none>
 * Callees:
 *     HalpInterruptRemap
 */

__int64 __fastcall HaliAddInterruptRemapping(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        ULONG a6)
{
  ULONG i; // r10d
  __int64 v7; // rax

  for ( i = 0; i < a6; *(_DWORD *)(a5 + 88 * v7 + 40) &= ~0x40000000u )
  {
    v7 = i++;
  }
  return HalpInterruptRemap(a1, a2, a3, a4, a5, a6);
}
