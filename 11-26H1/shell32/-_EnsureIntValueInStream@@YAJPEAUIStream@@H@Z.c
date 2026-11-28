/*
 * XREFs of ?_EnsureIntValueInStream@@YAJPEAUIStream@@H@Z @ 0x180585B44
 * Callers:
 *     ?WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z @ 0x180585AB0 (-WriteSizerValuesToStream@@YAJPEAUIStream@@PEAH111@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _EnsureIntValueInStream(struct IStream *a1, int a2)
{
  struct IStreamVtbl *lpVtbl; // rax
  __int64 result; // rax
  struct IStreamVtbl *v5; // rax
  int v6[6]; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+50h] [rbp+8h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v8 = a2;
  lpVtbl = a1->lpVtbl;
  v6[0] = 180;
  v9 = 0LL;
  result = ((__int64 (__fastcall *)(struct IStream *, _QWORD, __int64, __int64 *))lpVtbl->Seek)(a1, 0LL, 1LL, &v9);
  if ( (int)result >= 0 )
  {
    v5 = a1->lpVtbl;
    v7 = 0;
    v8 = 0;
    result = ((__int64 (__fastcall *)(struct IStream *, int *, __int64, int *))v5->Read)(a1, &v7, 4LL, &v8);
    if ( (int)result < 0 )
      return ((__int64 (__fastcall *)(struct IStream *, int *, __int64))a1->lpVtbl->Write)(a1, v6, 4LL);
    if ( v8 != 4 )
    {
      if ( !v8 )
        return ((__int64 (__fastcall *)(struct IStream *, int *, __int64))a1->lpVtbl->Write)(a1, v6, 4LL);
      result = ((__int64 (__fastcall *)(struct IStream *, __int64, _QWORD, _QWORD))a1->lpVtbl->Seek)(a1, v9, 0LL, 0LL);
      if ( (int)result >= 0 )
        return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))a1->lpVtbl->Write)(a1, v6, 4LL);
    }
  }
  return result;
}
