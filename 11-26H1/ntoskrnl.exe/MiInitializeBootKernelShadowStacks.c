/*
 * XREFs of MiInitializeBootKernelShadowStacks
 * Callers:
 *     MiInitSystem
 * Callees:
 *     MiInitializeBootKernelShadowStack
 *     MiInitializeBootShadowStackPage
 */

void __fastcall MiInitializeBootKernelShadowStacks(__int64 a1)
{
  __int64 i; // rdi

  if ( (_BYTE)KiKernelCetEnabled )
  {
    MiFlags |= 0x80000000000uLL;
  }
  if ( (MiFlags & 0x80000000000LL) != 0 || *(_QWORD *)(*(_QWORD *)(a1 + 240) + 3728LL) )
  {
    MiInitializeBootKernelShadowStack(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 3720LL));
    MiInitializeBootKernelShadowStack(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 3712LL));
    for ( i = 1LL; i != 5; ++i )
    {
      MiInitializeBootKernelShadowStack(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 240) + 3728LL) + 8 * i));
    }
    MiInitializeBootShadowStackPage(
      ((*(_QWORD *)(*(_QWORD *)(a1 + 240) + 3728LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
      1);
  }
}
