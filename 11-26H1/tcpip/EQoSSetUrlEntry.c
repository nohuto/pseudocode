/*
 * XREFs of EQoSSetUrlEntry @ 0x140180C00
 * Callers:
 *     EQoSpBuildFinalUrlTable @ 0x14025D700 (EQoSpBuildFinalUrlTable.c)
 * Callees:
 *     WPP_SF_Z @ 0x140182224 (WPP_SF_Z.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall EQoSSetUrlEntry(unsigned __int16 *a1, const void **a2, __int64 a3, _OWORD *a4, _QWORD *a5)
{
  unsigned int v5; // eax
  void *Pool2; // rax
  __int64 result; // rax

  v5 = *(unsigned __int16 *)a2;
  *a1 = v5;
  a1[1] = v5;
  Pool2 = (void *)ExAllocatePool2(64LL, v5, 1918193989LL);
  *((_QWORD *)a1 + 1) = Pool2;
  if ( Pool2 )
  {
    memmove(Pool2, a2[1], *a1);
    *(_OWORD *)(a1 + 28) = *a4;
    *(_OWORD *)(a1 + 34) = *(_OWORD *)((char *)a4 + 12);
    *((_OWORD *)a1 + 1) = *(_OWORD *)a3;
    *((_OWORD *)a1 + 2) = *(_OWORD *)(a3 + 16);
    *((_QWORD *)a1 + 6) = *(_QWORD *)(a3 + 32);
    *(_OWORD *)a3 = 0LL;
    *(_OWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 32) = 0LL;
    *((_QWORD *)a1 + 11) = *a5;
    result = 0LL;
    *a5 = 0LL;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_Z(*((_QWORD *)WPP_GLOBAL_Control + 3), 23LL, &WPP_714794c21a4a3831b4a190373b774195_Traceguids, a2);
    }
    return 3221225495LL;
  }
  return result;
}
