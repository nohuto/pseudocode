/*
 * XREFs of ?DxgkpValidateResourcesForPinOperation@@YA_NIPEBVDXGRESOURCEREFERENCE@@@Z
 * Callers:
 *     ?PinResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@PEAVDXGPAGINGQUEUE@@PEA_K@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

char __fastcall DxgkpValidateResourcesForPinOperation(unsigned int a1, const struct DXGRESOURCEREFERENCE *a2)
{
  __int64 v2; // rbx
  __int64 v5; // rdi
  __int64 i; // r8
  _BYTE v8[56]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    while ( 2 )
    {
      v5 = *((_QWORD *)a2 + v2);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (struct DXGFASTMUTEX *const)(v5 + 80), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
      for ( i = *(_QWORD *)(v5 + 24); i; i = *(_QWORD *)(i + 64) )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(i + 48) + 4LL) & 0x2000) != 0 )
        {
          WdLogSingleEntry2(3LL, v5, i);
          WdLogGlobalForLineNumber = 6810;
          goto LABEL_11;
        }
        if ( (*(_DWORD *)(i + 72) & 0x800) != 0 )
        {
          WdLogSingleEntry2(3LL, v5, i);
          WdLogGlobalForLineNumber = 6818;
LABEL_11:
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v8);
          return 0;
        }
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v8);
      v2 = (unsigned int)(v2 + 1);
      if ( (unsigned int)v2 < a1 )
      {
        continue;
      }
      break;
    }
  }
  return 1;
}
