/*
 * XREFs of ??0CShare@@QEAA@XZ @ 0x1805AB74C
 * Callers:
 *     ?_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z @ 0x1805AC17C (-_GetOrCreateShareFromID@CMtPtRemote@@CAPEAVCShare@@PEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

CShare *__fastcall CShare::CShare(CShare *this)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  *(_DWORD *)this = 0;
  memset_0((char *)this + 4, 0, 0x42uLL);
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  *(_OWORD *)((char *)this + 84) = 0LL;
  *(_OWORD *)((char *)this + 100) = 0LL;
  *(_OWORD *)((char *)this + 116) = 0LL;
  *((_OWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 38) = 0;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_DWORD *)this + 46) = 1;
  v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
  ++*(_DWORD *)(v3 + 1484);
  return this;
}
