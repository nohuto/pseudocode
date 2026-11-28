/*
 * XREFs of ??0CExtractIconWForA@@QEAA@PEAUIExtractIconA@@@Z @ 0x1805A9460
 * Callers:
 *     GetExtractIconW @ 0x180102DC8 (GetExtractIconW.c)
 * Callees:
 *     DllAddRef @ 0x1800F53E8 (DllAddRef.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

CExtractIconWForA *__fastcall CExtractIconWForA::CExtractIconWForA(CExtractIconWForA *this, struct IExtractIconA *a2)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CExtractIconWForA::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 1) = &CExtractIconWForA::`vftable'{for `IExtractIconW'};
  ((void (__fastcall *)(struct IExtractIconA *))a2->lpVtbl->Extract)(a2);
  memset_0((char *)this + 32, 0, 0x104uLL);
  DllAddRef();
  return this;
}
