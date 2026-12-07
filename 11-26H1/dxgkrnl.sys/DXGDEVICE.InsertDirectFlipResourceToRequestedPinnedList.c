/*
 * XREFs of ?InsertDirectFlipResourceToRequestedPinnedList@DXGDEVICE@@AEAAEIIPEBVDXGRESOURCEREFERENCE@@@Z
 * Callers:
 *     ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?InsertDirectFlipAllocationToRequestedPinnedList@DXGDEVICE@@AEAAEIPEAVDXGALLOCATION@@@Z
 */

unsigned __int8 __fastcall DXGDEVICE::InsertDirectFlipResourceToRequestedPinnedList(
        struct _KTHREAD **this,
        unsigned int a2,
        unsigned int a3,
        const struct DXGRESOURCEREFERENCE *a4)
{
  __int64 v4; // rdi
  struct DXGALLOCATION *i; // rbx
  _BYTE v11[72]; // [rsp+20h] [rbp-48h] BYREF

  v4 = 0LL;
  if ( a3 )
  {
    while ( 2 )
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v11, (struct DXGFASTMUTEX *const)(*((_QWORD *)a4 + v4) + 80LL), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v11);
      for ( i = *(struct DXGALLOCATION **)(*((_QWORD *)a4 + v4) + 24LL); i; i = (struct DXGALLOCATION *)*((_QWORD *)i + 8) )
      {
        if ( !DXGDEVICE::InsertDirectFlipAllocationToRequestedPinnedList(this, a2, i) )
        {
          WdLogSingleEntry2(3LL, (__int64)i, *((_QWORD *)a4 + v4));
          WdLogGlobalForLineNumber = 9653;
          DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
          return 0;
        }
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v11);
      v4 = (unsigned int)(v4 + 1);
      if ( (unsigned int)v4 < a3 )
      {
        continue;
      }
      break;
    }
  }
  return 1;
}
