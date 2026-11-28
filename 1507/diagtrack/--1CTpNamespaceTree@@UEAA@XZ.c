/*
 * XREFs of ??1CTpNamespaceTree@@UEAA@XZ @ 0x1800CC188
 * Callers:
 *     ??1CTpRequestSection@@UEAA@XZ @ 0x1800CBEE8 (--1CTpRequestSection@@UEAA@XZ.c)
 *     ??_GCTpNamespaceTree@@UEAAPEAXI@Z @ 0x1800CC150 (--_GCTpNamespaceTree@@UEAAPEAXI@Z.c)
 *     ??1CTpResponseSection@@UEAA@XZ @ 0x1800CDFA8 (--1CTpResponseSection@@UEAA@XZ.c)
 *     ??_ECTpSection@@UEAAPEAXI@Z @ 0x1800D1B80 (--_ECTpSection@@UEAAPEAXI@Z.c)
 *     ??1CTpSection@@UEAA@XZ @ 0x1800D1BC4 (--1CTpSection@@UEAA@XZ.c)
 * Callees:
 *     ??1CTpArgumentSet@@UEAA@XZ @ 0x1800CB9A8 (--1CTpArgumentSet@@UEAA@XZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall CTpNamespaceTree::~CTpNamespaceTree(CTpNamespaceTree *this)
{
  *(_QWORD *)this = &CTpNamespaceTree::`vftable';
  CTpArgumentSet::~CTpArgumentSet((CTpNamespaceTree *)((char *)this + 80));
  CString::UnInitialize((CTpNamespaceTree *)((char *)this + 56), 1);
  CString::UnInitialize((CTpNamespaceTree *)((char *)this + 40), 1);
  CString::UnInitialize((CTpNamespaceTree *)((char *)this + 24), 1);
  CString::UnInitialize((CTpNamespaceTree *)((char *)this + 8), 1);
}
