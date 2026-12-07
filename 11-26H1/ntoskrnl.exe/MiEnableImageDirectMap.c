/*
 * XREFs of MiEnableImageDirectMap
 * Callers:
 *     MiCreateImageMapFinish
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiAllocateEntireImageFileExtents
 *     MiDeleteFileExtentList
 *     MiInitializeImageExtents
 *     ObFastReplaceObject
 */

__int64 __fastcall MiEnableImageDirectMap(
        struct _FILE_OBJECT *a1,
        __int64 *a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        int a6,
        int a7)
{
  unsigned __int64 v8; // r14
  KIRQL v11; // r8
  _DWORD *DataSectionObject; // rdx
  int v13; // esi
  __int64 result; // rax
  __int64 v15; // rax
  unsigned int *v16; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2[12] & 0xFFFFFFFFFFFFFFF8uLL;
  if ( !a7 && !BYTE2(stru_140E2D510.ThreadLock) )
  {
    if ( a5 )
    {
      if ( (*(_DWORD *)(a3 + 8) & 0xFFF) == 0 )
      {
        v11 = ExAcquireSpinLockExclusive(&dword_140E2CB80);
        DataSectionObject = a1->SectionObjectPointer->DataSectionObject;
        if ( !DataSectionObject
          || (DataSectionObject[14] & 3) == 0 && (DataSectionObject[14] & 0x30000000) != 0x10000000 )
        {
          *((_DWORD *)a2 + 14) = a2[7] & 0xCFFFFFFF | 0x10000000;
        }
        if ( v11 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CB80);
        }
        else
        {
          ExReleaseSpinLockExclusive(&dword_140E2CB80, v11);
        }
      }
    }
    else
    {
      *((_DWORD *)a2 + 14) = a2[7] & 0xCFFFFFFF | 0x10000000;
    }
  }
  if ( a6 )
  {
    *(_DWORD *)(v8 + 56) |= 0x1000u;
  }
  if ( (a2[7] & 0x30000000) == 0x10000000 )
  {
    a2[8] = (__int64)a1;
    v13 = MiInitializeImageExtents(a2);
    ObFastReplaceObject(a2 + 8, 0LL);
    if ( v13 >= 0 )
    {
      MiDeleteFileExtentList(a4);
      return (unsigned int)v13;
    }
    if ( v13 != -1073741800 && v13 != -1073741637 )
    {
      return (unsigned int)v13;
    }
    *((_DWORD *)a2 + 14) &= 0xCFFFFFFF;
  }
  if ( a6 )
  {
    v15 = *a2;
    v16 = 0LL;
    result = MiAllocateEntireImageFileExtents(a1, (unsigned int)(*(_DWORD *)(v15 + 8) << 12), a4, &v16);
    if ( (int)result < 0 )
    {
      return result;
    }
    a4 = v16;
  }
  *(_QWORD *)(v8 + 48) = a4;
  *((_DWORD *)a2 + 14) = a2[7] & 0xCFFFFFFF | 0x20000000;
  return 0LL;
}
