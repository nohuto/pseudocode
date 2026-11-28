/*
 * XREFs of ?CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18035F210
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLocalObjectCreator::CreateInstance(
        CLocalObjectCreator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  _QWORD *i; // rcx
  unsigned int (__fastcall *v6)(const struct _GUID *, void **); // r11
  __int64 v7; // rax

  *a4 = 0LL;
  v4 = -2147155984;
  for ( i = &off_1804D5030; ; i += 2 )
  {
    v6 = (unsigned int (__fastcall *)(const struct _GUID *, void **))i[1];
    if ( !v6 )
      break;
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)*i;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)*i )
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)(*i + 8LL);
    if ( !v7 )
      return v6(a3, a4);
  }
  return v4;
}
