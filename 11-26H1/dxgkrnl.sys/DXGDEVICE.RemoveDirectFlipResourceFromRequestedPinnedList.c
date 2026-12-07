/*
 * XREFs of ?RemoveDirectFlipResourceFromRequestedPinnedList@DXGDEVICE@@AEAAXIIPEBVDXGRESOURCEREFERENCE@@@Z
 * Callers:
 *     ?PinDirectFlipResources@DXGDEVICE@@QEAAJIPEBVDXGRESOURCEREFERENCE@@_N@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?RemoveDirectFlipAllocationFromRequestedPinnedList@DXGDEVICE@@AEAAXIPEAVDXGALLOCATION@@@Z
 */

void __fastcall DXGDEVICE::RemoveDirectFlipResourceFromRequestedPinnedList(
        struct _KTHREAD **this,
        unsigned int a2,
        unsigned int a3,
        const struct DXGRESOURCEREFERENCE *a4)
{
  __int64 v8; // rdi
  struct DXGALLOCATION *i; // rbx
  _BYTE v10[72]; // [rsp+20h] [rbp-48h] BYREF

  if ( a3 )
  {
    v8 = 0LL;
    do
    {
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v10, (struct DXGFASTMUTEX *const)(*((_QWORD *)a4 + v8) + 80LL), 0);
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v10);
      for ( i = *(struct DXGALLOCATION **)(*((_QWORD *)a4 + v8) + 24LL); i; i = (struct DXGALLOCATION *)*((_QWORD *)i + 8) )
      {
        DXGDEVICE::RemoveDirectFlipAllocationFromRequestedPinnedList(this, a2, i);
      }
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v10);
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < a3 );
  }
}
