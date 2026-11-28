/*
 * XREFs of ??4?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006489C
 * Callers:
 *     ?WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4TriggerLatency@@W4TriggerPersistence@@@Z @ 0x180063C48 (-WriteEventToDatabase@CAsimovUploader@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_t.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAIAEAW4TriggerPersistence@@@Z @ 0x180073380 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV-$basic_string@DU-$ch.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::string::operator=(void **a1, void **Src)
{
  void **result; // rax

  if ( (unsigned __int64)a1[3] >= 0x10 )
    operator delete(*a1);
  a1[2] = 0LL;
  a1[3] = (void *)15;
  *(_BYTE *)a1 = 0;
  if ( (unsigned __int64)Src[3] >= 0x10 )
  {
    *a1 = *Src;
    *Src = 0LL;
  }
  else if ( Src[2] != (void *)-1LL )
  {
    memmove(a1, Src, (size_t)Src[2] + 1);
  }
  a1[2] = Src[2];
  a1[3] = Src[3];
  result = a1;
  Src[2] = 0LL;
  Src[3] = (void *)15;
  *(_BYTE *)Src = 0;
  return result;
}
