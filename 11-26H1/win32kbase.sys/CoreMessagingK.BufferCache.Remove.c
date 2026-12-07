/*
 * XREFs of ?Remove@BufferCache@CoreMessagingK@@CAXPEAUBufferHeader@2@0@Z
 * Callers:
 *     ?Free@BufferCache@CoreMessagingK@@SAXPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall CoreMessagingK::BufferCache::Remove(
        struct CoreMessagingK::BufferHeader *a1,
        struct CoreMessagingK::BufferHeader *a2)
{
  __int64 v2; // rbx

  v2 = *((_QWORD *)a1 + 1);
  if ( a2 )
  {
    *((_QWORD *)a2 + 1) = v2;
  }
  else
  {
    *(_QWORD *)(W32GetUserCoreMessagingSessionState() + 16) = v2;
  }
  *((_QWORD *)a1 + 1) = 0LL;
}
