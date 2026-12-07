/*
 * XREFs of PspApiSetCopyToSystemSpace
 * Callers:
 *     PspSiloLoadApiSets
 * Callees:
 *     memmove
 *     MmCreateSection
 *     MmMapViewInSessionSpace
 *     ObfDereferenceObject
 */

__int64 __fastcall PspApiSetCopyToSystemSpace(void *Src, __int64 Size, _QWORD *a3, _QWORD *a4)
{
  int v8; // eax
  PVOID v9; // rsi
  NTSTATUS v10; // edi
  size_t v11; // r8
  PVOID v12; // rbx
  PVOID MappedBase; // [rsp+40h] [rbp-58h] BYREF
  __int64 v15; // [rsp+48h] [rbp-50h] BYREF
  ULONG_PTR ViewSize[9]; // [rsp+50h] [rbp-48h] BYREF
  PVOID Section; // [rsp+A8h] [rbp+10h] BYREF

  v15 = Size;
  MappedBase = 0LL;
  Section = 0LL;
  ViewSize[0] = 0LL;
  v8 = MmCreateSection(&Section, 983071LL, 0LL, &v15, 4, 0x8000000u, 0LL, 0LL);
  v9 = Section;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v10 = MmMapViewInSessionSpace(Section, &MappedBase, ViewSize);
    if ( v10 >= 0 )
    {
      v11 = Size;
      v12 = MappedBase;
      memmove(MappedBase, Src, v11);
      *a3 = v9;
      *a4 = v12;
    }
  }
  if ( v9 && v10 < 0 )
  {
    ObfDereferenceObject(v9);
  }
  return (unsigned int)v10;
}
