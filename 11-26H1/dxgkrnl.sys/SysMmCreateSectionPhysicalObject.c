/*
 * XREFs of ?SysMmCreateSectionPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KKPEAU_OBJECT_ATTRIBUTES@@KPEAXW4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 * Callers:
 *     DxgkCreatePhysicalMemoryObjectCB
 *     SysMmTestCreateSectionPhysicalObject
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SmmCreatePhysicalObject
 */

__int64 __fastcall SysMmCreateSectionPhysicalObject(
        struct SYSMM_ADAPTER *a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        unsigned int **a10,
        unsigned int **a11)
{
  __int64 result; // rax
  int v14; // ebp
  __int64 v15; // rbx
  __int64 v16; // rdi
  int Section; // eax
  unsigned int **v18; // r15
  int PhysicalObject; // r14d
  unsigned int **v20; // r12
  __int64 v21; // [rsp+20h] [rbp-88h]
  __int64 v22; // [rsp+28h] [rbp-80h]
  __int64 v23; // [rsp+50h] [rbp-58h] BYREF
  PVOID v24[10]; // [rsp+58h] [rbp-50h] BYREF
  PVOID Object; // [rsp+B8h] [rbp+10h] BYREF

  if ( (a2 & 0xFFF) != 0 )
  {
    WdLogSingleEntry1(3LL, a2);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 1596;
    return result;
  }
  v14 = a7;
  Object = 0LL;
  if ( a7 )
  {
    v16 = 0x8000000LL;
    v15 = a5;
    if ( a7 == 2 )
    {
      LODWORD(v15) = a5 | 0x400;
      v16 = 1207959552LL;
    }
  }
  else
  {
    v15 = a5;
    LODWORD(v15) = a5 | 0x200;
    v16 = 402653184LL;
  }
  LODWORD(v22) = v16;
  LODWORD(v21) = v15;
  v23 = a2;
  Section = MmCreateSection((__int64)&Object, a3, a4, (__int64)&v23, v21, v22, a6, 0LL);
  v18 = a11;
  PhysicalObject = Section;
  v20 = a10;
  if ( Section >= 0 )
  {
    v24[0] = Object;
    PhysicalObject = SmmCreatePhysicalObject(a1, 1, a2, (__int64 *)v24, v14, 0, a8, a9, a10, a11);
    if ( PhysicalObject >= 0 )
    {
      return 0LL;
    }
  }
  else
  {
    _InterlockedIncrement(&dword_14016B7EC);
    WdLogSingleEntry3(6LL, a2, v16, v15);
    WdLogGlobalForLineNumber = 1637;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to create section object from MmCreateSection, Size=%I64u, Attributes=%u, PageProtection=%u",
      a2,
      v16,
      v15,
      0LL,
      0LL);
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  *v20 = 0LL;
  result = (unsigned int)PhysicalObject;
  *v18 = 0LL;
  return result;
}
