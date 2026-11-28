/*
 * XREFs of ?Advise@CConnectionPoint@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x18014EBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?LocalReAllocHelp@@YAPEAXPEAXK@Z @ 0x18014EDB4 (-LocalReAllocHelp@@YAPEAXPEAXK@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectionPoint::Advise(CConnectionPoint *this, struct IUnknown *a2, unsigned int *a3)
{
  _QWORD *v6; // r14
  struct IUnknownVtbl *lpVtbl; // rax
  int v8; // edi
  __int64 v9; // rax
  unsigned int v10; // edx
  unsigned int i; // eax
  unsigned int v12; // ebp
  __int64 v13; // rsi
  __int64 v15; // rcx
  int (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rcx
  char *v17; // rax
  char *v18; // rcx
  _QWORD **v19; // [rsp+70h] [rbp+18h] BYREF
  __int64 v20; // [rsp+78h] [rbp+20h] BYREF

  if ( a3 )
  {
    *a3 = 0;
    v6 = (_QWORD *)((char *)this + 32);
    lpVtbl = a2->lpVtbl;
    v19 = 0LL;
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, char *, _QWORD ***))lpVtbl->QueryInterface)(
           a2,
           (char *)this + 32,
           &v19);
    if ( v8 < 0 )
    {
      v9 = *v6 - *(_QWORD *)&IID_IPropertyNotifySink.Data1;
      if ( *v6 == *(_QWORD *)&IID_IPropertyNotifySink.Data1 )
        v9 = v6[1] - *(_QWORD *)IID_IPropertyNotifySink.Data4;
      if ( !v9 )
        return (unsigned int)-2147220990;
      v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, _QWORD ***))a2->lpVtbl->QueryInterface)(
             a2,
             &IID_IDispatch,
             &v19);
      if ( v8 < 0 )
        return (unsigned int)-2147220990;
    }
    v10 = *((_DWORD *)this + 5);
    if ( *((_DWORD *)this + 4) >= v10 )
    {
      v17 = (char *)LocalReAllocHelp(*((void **)this + 1), 16 * v10 + 128);
      if ( !v17 )
      {
        v8 = -2147024882;
LABEL_16:
        ((void (__fastcall *)(_QWORD **))(*v19)[2])(v19);
        return (unsigned int)v8;
      }
      v18 = &v17[16 * *((unsigned int *)this + 5)];
      *((_QWORD *)this + 1) = v17;
      memset_0(v18, 0, 0x80uLL);
      *((_DWORD *)this + 5) += 8;
    }
    for ( i = 0; i < *((_DWORD *)this + 5); ++i )
    {
      v12 = i + 1;
      v13 = 2LL * i;
      if ( !*(_QWORD *)(*((_QWORD *)this + 1) + 16LL * i) )
      {
        _mm_lfence();
        *(_QWORD *)(*((_QWORD *)this + 1) + 16LL * i) = v19;
        v15 = *(_QWORD *)(*((_QWORD *)this + 1) + 16LL * i);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        *(_QWORD *)(*((_QWORD *)this + 1) + 8 * v13 + 8) = **v19;
        ++*((_DWORD *)this + 4);
        *a3 = v12;
        v16 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 3);
        v20 = 0LL;
        if ( (**v16)(v16, &GUID_aaac9640_1252_11d0_89a9_00a0c9054129, &v20) >= 0 )
        {
          (*(void (__fastcall **)(__int64, _QWORD *, _QWORD, _QWORD))(*(_QWORD *)v20 + 24LL))(
            v20,
            v6,
            *((unsigned int *)this + 4),
            *a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        }
        goto LABEL_16;
      }
    }
    goto LABEL_16;
  }
  return 2147500035LL;
}
