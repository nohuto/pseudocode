/*
 * XREFs of ?FindAdapterAndSourceForHash@DXGADAPTERSOURCEHASH@@QEAAJIPEAU_LUID@@PEAI@Z
 * Callers:
 *     ?ConvertLegacyQDCDWMClonePath@CCD_TOPOLOGY@@QEAAJXZ
 *     DxgkConvertLegacyQDCAdapterAndIdToActual
 *     DxgkDisplayConfigDeviceInfoNoAdapter
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetActualBufferSize@AUTOEXPANDALLOCATION@@QEAAIXZ
 */

__int64 __fastcall DXGADAPTERSOURCEHASH::FindAdapterAndSourceForHash(
        DXGADAPTERSOURCEHASH *this,
        unsigned int a2,
        struct _LUID *a3,
        unsigned int *a4)
{
  __int64 v4; // rdi
  unsigned int v8; // eax
  __int64 v10; // rdx
  unsigned int v11; // ebx
  _BYTE v12[56]; // [rsp+20h] [rbp-38h] BYREF

  v4 = a2;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v12, this, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v12);
  v8 = (unsigned int)AUTOEXPANDALLOCATION::GetActualBufferSize((DXGADAPTERSOURCEHASH *)((char *)this + 48)) >> 4;
  if ( v8 > 1 << *((_DWORD *)this + 17) )
  {
    v8 = 1 << *((_DWORD *)this + 17);
  }
  if ( (unsigned int)v4 < v8 )
  {
    v10 = *((_QWORD *)this + 6);
    if ( (*(_DWORD *)(v10 + 16 * v4 + 12) & 1) != 0 )
    {
      v11 = 0;
      *a3 = *(struct _LUID *)(v10 + 16 * v4);
      *a4 = *(_DWORD *)(v10 + 16 * v4 + 8);
    }
    else
    {
      WdLogSingleEntry1(3LL, v4);
      WdLogGlobalForLineNumber = 6014;
      v11 = -1073741811;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
    return v11;
  }
  else
  {
    WdLogSingleEntry2(3LL, (unsigned int)v4, v8);
    WdLogGlobalForLineNumber = 6003;
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v12);
    return 3221225485LL;
  }
}
