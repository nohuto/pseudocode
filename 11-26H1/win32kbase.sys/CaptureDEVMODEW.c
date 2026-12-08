/*
 * XREFs of ?CaptureDEVMODEW@@YAPEAU_devicemodeW@@REAU1@@Z
 * Callers:
 *     NtGdiOpenDCW
 * Callees:
 *     ?GreProbeAndReadFromUntrustedVa@@YAXPEAX_KPEBX11@Z
 *     AllocThreadBufferWithTag
 *     FreeThreadBufferWithTag
 */

struct _devicemodeW *__fastcall CaptureDEVMODEW(struct _devicemodeW *volatile a1)
{
  int dmSize; // esi
  int dmDriverExtra; // r14d
  unsigned int v3; // edi
  unsigned __int64 *v4; // rax
  struct _devicemodeW *v5; // rbx

  ProbeForRead(a1, 0x48uLL, 1u);
  dmSize = a1->dmSize;
  dmDriverExtra = a1->dmDriverExtra;
  v3 = dmDriverExtra + dmSize;
  if ( (unsigned int)(dmDriverExtra + dmSize) <= 0x48 )
  {
    return 0LL;
  }
  v4 = AllocThreadBufferWithTag(v3, 1886221383LL, 0LL);
  v5 = (struct _devicemodeW *)v4;
  if ( v4 )
  {
    GreProbeAndReadFromUntrustedVa(v4, v3, a1, v3, 1uLL);
    v5->dmSize = dmSize;
    v5->dmDriverExtra = dmDriverExtra;
  }
  return v5;
}
