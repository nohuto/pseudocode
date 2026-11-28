/*
 * XREFs of ??0?$shared_ptr@$$BY0A@$$CBD@boost@@QEAA@AEBV01@@Z @ 0x18023ED38
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023E7B8 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall boost::shared_ptr<char const [0]>::shared_ptr<char const [0]>(_QWORD *a1, _QWORD *a2)
{
  __int64 v2; // rax

  *a1 = *a2;
  v2 = a2[1];
  a1[1] = v2;
  if ( v2 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  return a1;
}
