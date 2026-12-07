/*
 * XREFs of MiInitializeBootKernelShadowStack
 * Callers:
 *     MiInitializeBootKernelShadowStacks
 * Callees:
 *     MiInitializeBootShadowStackPage
 */

void __fastcall MiInitializeBootKernelShadowStack(unsigned __int64 a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v2; // rdi

  v1 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (a1 & 0xFFF) != 0 )
  {
    v2 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    goto LABEL_6;
  }
  v2 = v1 + 16;
  while ( v1 <= v2 )
  {
LABEL_6:
    MiInitializeBootShadowStackPage(v1, 0);
    v1 += 8LL;
  }
}
