/*
 * XREFs of HalpLMStub
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall HalpLMStub()
{
  unsigned __int64 v0; // rax
  __int64 v1; // rdi
  unsigned __int64 v2; // rcx
  unsigned __int64 v3; // rax
  unsigned int v4; // edx
  unsigned __int64 v5; // rcx
  __int64 v7; // rax
  __int64 v8; // rax

  __writecr3(v0);
  v2 = __readcr4();
  v2 ^= 0x80uLL;
  __writecr4(v2);
  v3 = __readcr3();
  __writecr3(v3);
  __writecr4(v2 ^ 0x80);
  LODWORD(v3) = *(_DWORD *)(v1 + 104);
  v4 = *(_DWORD *)(v1 + 108);
  __wbinvd();
  __writemsr(0x277u, __PAIR64__(v4, v3));
  __wbinvd();
  v5 = __readcr4();
  v5 ^= 0x80uLL;
  __writecr4(v5);
  _RAX = __readcr3();
  __writecr3(_RAX);
  __writecr4(v5 ^ 0x80);
  __lgdt((void *)(v1 + 246));
  __lidt((void *)(v1 + 262));
  LOWORD(_RAX) = *(_WORD *)(v1 + 274);
  __asm { lldt    ax }
  v7 = *(_QWORD *)(v1 + 248);
  LOBYTE(v5) = *(_BYTE *)(v7 + 85);
  *(_BYTE *)(v7 + 85) = v5 | 0x80;
  __DS__ = *(_WORD *)(v1 + 490);
  *(_BYTE *)(v7 + 85) = v5;
  v8 = *(_QWORD *)(v1 + 248) + *(unsigned __int16 *)(v1 + 272);
  *(_BYTE *)(v8 + 5) &= ~2u;
  __asm { ltr     word ptr [rdi+110h] }
  JUMPOUT(0x140738F40LL);
}
