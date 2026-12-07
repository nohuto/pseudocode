/*
 * XREFs of ?get_CachedFileUpdaterUI@CCachedFileUpdaterActivatedEventArgs@@UEAAJPEAPEAUICachedFileUpdaterUI@Provider@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 */

__int64 __fastcall CCachedFileUpdaterActivatedEventArgs::get_CachedFileUpdaterUI(
        CCachedFileUpdaterActivatedEventArgs *this,
        struct Windows::Storage::Provider::ICachedFileUpdaterUI **a2)
{
  return CMarshaledInterface::_Unmarshal(
           (CCachedFileUpdaterActivatedEventArgs *)((char *)this + 72),
           &GUID_9e6f41e6_baf2_4a97_b600_9333f5df80fd,
           (void **)a2,
           0);
}
