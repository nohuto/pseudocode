/*
 * XREFs of ?CDropSource_CreateInstance@@YAJPEAPEAUIDropSource@@PEAUIDataObject@@@Z @ 0x1802F3AD0
 * Callers:
 *     SHDoDragDrop @ 0x1802F6350 (SHDoDragDrop.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x18003DA18 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDropSource_CreateInstance(struct IDropSource **a1, struct IUnknownVtbl *a2)
{
  struct IDropSource *v4; // rax
  struct IDropSource *v5; // rbx

  v4 = (struct IDropSource *)operator new(0x20uLL);
  v5 = v4;
  if ( v4 )
  {
    v4->lpVtbl = (struct IUnknownVtbl *)&CDropSource::`vftable';
    v4[1].lpVtbl = (struct IUnknownVtbl *)1;
    v4[2].lpVtbl = a2;
    (*((void (__fastcall **)(struct IUnknownVtbl *))a2->QueryInterface + 1))(a2);
    DataObj_SetDWORDOpt((struct IDataObject *)v5[2].lpVtbl, (unsigned __int16)word_180723EE4, 1);
  }
  else
  {
    v5 = 0LL;
  }
  *a1 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
