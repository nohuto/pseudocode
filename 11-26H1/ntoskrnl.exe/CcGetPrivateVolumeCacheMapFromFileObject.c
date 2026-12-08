/*
 * XREFs of CcGetPrivateVolumeCacheMapFromFileObject
 * Callers:
 *     CcDeferWrite
 * Callees:
 *     <none>
 */

__int64 *__fastcall CcGetPrivateVolumeCacheMapFromFileObject(PFILE_OBJECT a1, __int64 a2)
{
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  PVOID SharedCacheMap; // rax
  __int64 *result; // rax
  __int64 *i; // rax
  __int64 *v6; // r8
  __int64 *j; // rcx

  if ( CcEnablePerVolumeLazyWriter )
  {
    SectionObjectPointer = a1->SectionObjectPointer;
    if ( SectionObjectPointer )
    {
      SharedCacheMap = SectionObjectPointer->SharedCacheMap;
      if ( SharedCacheMap )
      {
        return (__int64 *)*((_QWORD *)SharedCacheMap + 75);
      }
    }
    if ( a1->Vpb )
    {
      a1 = (PFILE_OBJECT)a1->Vpb;
    }
    for ( i = (__int64 *)CcVolumeCacheMapList; i != &CcVolumeCacheMapList; i = (__int64 *)*i )
    {
      if ( (PDEVICE_OBJECT)*(i - 1) == a1->DeviceObject )
      {
        v6 = i + 24;
        for ( j = (__int64 *)i[24]; j != v6; j = (__int64 *)*j )
        {
          result = j - 74;
          if ( *(j - 70) == a2 )
          {
            if ( j == (__int64 *)592 )
            {
              return 0LL;
            }
            return result;
          }
        }
        return 0LL;
      }
    }
  }
  return 0LL;
}
