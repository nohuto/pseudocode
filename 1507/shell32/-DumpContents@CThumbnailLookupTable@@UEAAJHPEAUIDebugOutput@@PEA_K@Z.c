/*
 * XREFs of ?DumpContents@CThumbnailLookupTable@@UEAAJHPEAUIDebugOutput@@PEA_K@Z @ 0x1802674B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1CDumpObject@@QEAA@XZ @ 0x180266B1C (--1CDumpObject@@QEAA@XZ.c)
 *     ?Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z @ 0x180268218 (-Init@CDumpObject@@QEAAXPEAUIDebugOutput@@PEBGH@Z.c)
 *     IUnknown_DumpContents @ 0x18050306C (IUnknown_DumpContents.c)
 *     DSA_GetSize @ 0x180559DF0 (DSA_GetSize.c)
 */

__int64 __fastcall CThumbnailLookupTable::DumpContents(
        CThumbnailLookupTable *this,
        unsigned int a2,
        struct IDebugOutput *a3,
        unsigned __int64 *a4)
{
  int v8; // r12d
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF
  char v11; // [rsp+60h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  CDumpObject::Init((CDumpObject *)&v11, a3, L"Thumbnail Lookup Table (CThumbnailLookupTable)", a2);
  *a4 = DSA_GetSize(*(HDSA *)(*((_QWORD *)this + 2) + 16LL)) + 8;
  v8 = (*(__int64 (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 32LL))(a3);
  if ( v8 >= 0 )
  {
    IUnknown_DumpContents(*((_QWORD *)this + 5), a2, a3, &v10);
    *a4 += v10;
  }
  (*(void (__fastcall **)(struct IDebugOutput *))(*(_QWORD *)a3 + 40LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  CDumpObject::~CDumpObject((CDumpObject *)&v11);
  return (unsigned int)v8;
}
