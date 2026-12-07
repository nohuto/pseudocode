/*
 * XREFs of ?EnsureTokenQueue@CTokenManager@@IEAAJPEAVCompositionSurfaceObject@@PEAPEAUTokenQueueTableEntry@1@@Z
 * Callers:
 *     ?AddTokenToQueue@CTokenManager@@IEAAJPEAVCToken@@@Z
 * Callees:
 *     ?Create@CTokenQueue@@SAJPEAPEAV1@@Z
 */

__int64 __fastcall CTokenManager::EnsureTokenQueue(
        CTokenManager *this,
        struct CompositionSurfaceObject *a2,
        struct CTokenManager::TokenQueueTableEntry **a3)
{
  RTL_GENERIC_TABLE *v3; // rbp
  _QWORD *inserted; // rdi
  int v6; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  BOOLEAN v9; // [rsp+50h] [rbp+8h] BYREF
  struct CTokenQueue *v10; // [rsp+58h] [rbp+10h] BYREF

  v8[0] = a2;
  v3 = (RTL_GENERIC_TABLE *)((char *)this + 192);
  v8[1] = 0LL;
  v9 = 0;
  inserted = RtlInsertElementGenericTable((PRTL_GENERIC_TABLE)((char *)this + 192), v8, 0x10u, &v9);
  if ( inserted )
  {
    v6 = 0;
    if ( v9 )
    {
      v10 = 0LL;
      v6 = CTokenQueue::Create(&v10);
      if ( v6 < 0 )
      {
        RtlDeleteElementGenericTable(v3, inserted);
        inserted = 0LL;
      }
      else
      {
        inserted[1] = v10;
      }
    }
  }
  else
  {
    v6 = -1073741801;
  }
  if ( a3 )
  {
    *a3 = (struct CTokenManager::TokenQueueTableEntry *)inserted;
  }
  return (unsigned int)v6;
}
