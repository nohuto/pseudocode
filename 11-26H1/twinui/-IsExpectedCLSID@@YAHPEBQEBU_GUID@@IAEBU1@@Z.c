/*
 * XREFs of ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x1802AFFC0
 * Callers:
 *     ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x1802AFB94 (-IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z.c)
 *     ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x1802AFCE4 (-IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsExpectedCLSID(const struct _GUID *const *a1, __int64 a2, const struct _GUID *a3)
{
  BOOL v3; // ecx
  __int64 v4; // rdx
  GUID *v5; // rcx
  __int64 v6; // rax

  v3 = 0;
  v4 = 0LL;
  do
  {
    if ( (unsigned int)v4 >= 3 )
      break;
    v5 = off_18040B390[v4];
    v6 = *(_QWORD *)&v5->Data1 - *(_QWORD *)&a3->Data1;
    if ( *(_QWORD *)&v5->Data1 == *(_QWORD *)&a3->Data1 )
      v6 = *(_QWORD *)v5->Data4 - *(_QWORD *)a3->Data4;
    v3 = v6 == 0;
    v4 = (unsigned int)(v4 + 1);
  }
  while ( v6 );
  return v3;
}
