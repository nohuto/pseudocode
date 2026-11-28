/*
 * XREFs of ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x1804AEE94
 * Callers:
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1804ABC24 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x1804ABCD4 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x1804AF7A0 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXmlElement::SetComments(HDPA *this, struct CXmlElement *a2)
{
  int *v2; // rdi
  int v5; // edi
  int v6; // ebx
  _DWORD *Ptr; // r15
  int v8; // esi
  int v9; // ebx
  HDPA v10; // rax
  struct _DPA *v11; // rcx
  int v12; // eax
  void (__fastcall ***v13)(PVOID, __int64); // rdi

  v2 = (int *)*((_QWORD *)a2 + 3);
  if ( v2 )
  {
    v5 = *v2;
    v6 = v5 - 1;
    if ( v5 - 1 < 0 )
    {
      v8 = v5;
    }
    else
    {
      do
      {
        Ptr = DPA_GetPtr(*((HDPA *)a2 + 3), (unsigned int)v6);
        v8 = v5;
        if ( (*(unsigned int (__fastcall **)(_DWORD *))(*(_QWORD *)Ptr + 8LL))(Ptr) != 1 )
          break;
        if ( Ptr[2] != 8 )
          break;
        --v6;
      }
      while ( v6 >= 0 );
    }
    v9 = v6 + 1;
    if ( v9 < v8 )
    {
      if ( this[1] || (v10 = DPA_Create(8), (this[1] = v10) != 0LL) )
      {
        while ( 1 )
        {
          v11 = (struct _DPA *)*((_QWORD *)a2 + 3);
          v12 = v11 ? *(_DWORD *)v11 : 0;
          if ( v9 >= v12 )
            break;
          v13 = (void (__fastcall ***)(PVOID, __int64))DPA_DeletePtr(v11, v9);
          if ( DPA_InsertPtr(this[1], 0x7FFFFFFF, v13) == -1 )
          {
            if ( v13 )
              (**v13)(v13, 1LL);
          }
        }
      }
    }
  }
  return 0LL;
}
