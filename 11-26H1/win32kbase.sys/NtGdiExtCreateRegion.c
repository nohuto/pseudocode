/*
 * XREFs of NtGdiExtCreateRegion
 * Callers:
 *     <none>
 * Callees:
 *     ?GrepProbeAndReadXFROMLFromUntrustedVa@@YA_NPEAU_XFORML@@0@Z
 *     ?GreProbeAndReadFromUntrustedVa@@YAXPEAX_KPEBX11@Z
 *     AllocFreeTmpBuffer
 *     FreeTmpBuffer
 *     GreExtCreateRegion
 */

__int64 __fastcall NtGdiExtCreateRegion(struct _XFORML *a1, unsigned int a2, void *a3)
{
  size_t v4; // r14
  __int64 Region; // rdi
  struct _RECTL *v7; // rbx
  int v8; // eax
  _XFORML v10; // [rsp+50h] [rbp-48h] BYREF

  v4 = a2;
  memset(&v10, 0, sizeof(v10));
  Region = 0LL;
  if ( a2 - 32 <= 0x270FFE0 )
  {
    v7 = (struct _RECTL *)AllocFreeTmpBuffer(a2);
    if ( v7 )
    {
      v8 = 1;
      if ( a1 )
      {
        v8 = (unsigned __int8)GrepProbeAndReadXFROMLFromUntrustedVa(&v10, a1);
        a1 = &v10;
      }
      if ( v8 )
      {
        GreProbeAndReadFromUntrustedVa(v7, v4, a3, v4, 1uLL);
        Region = 1LL;
      }
      if ( Region )
      {
        Region = (__int64)GreExtCreateRegion(&a1->eM11, v4, v7);
      }
      FreeTmpBuffer((__int64)v7);
    }
  }
  return Region;
}
