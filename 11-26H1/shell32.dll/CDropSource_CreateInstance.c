/*
 * XREFs of ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z
 * Callers:
 *     SHDoDragDrop
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDropSource_CreateInstance(struct IDropSource **a1, IDropSourceVtbl *a2)
{
  struct IDropSource *v4; // rax
  struct IDropSource *v5; // rbx

  v4 = (struct IDropSource *)operator new(0x20uLL);
  v5 = v4;
  if ( v4 )
  {
    v4->lpVtbl = (IDropSourceVtbl *)&CDropSource::`vftable';
    v4[1].lpVtbl = (IDropSourceVtbl *)1;
    v4[2].lpVtbl = a2;
    (*((void (__fastcall **)(IDropSourceVtbl *))a2->QueryInterface + 1))(a2);
    DataObj_SetDWORDOpt((struct IDataObject *)v5[2].lpVtbl, word_180723EE4, 1);
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
