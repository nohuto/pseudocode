/*
 * XREFs of ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x180242504
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023E7B8 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x18023AC6C (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 */

bool __fastcall bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion(bond::InputBuffer *a1)
{
  char v1; // di
  __int16 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v4 = 0;
  bond::InputBuffer::Read<unsigned short>(a1, &v4);
  bond::InputBuffer::Read<unsigned short>(a1, (_WORD *)a1 + 16);
  if ( v4 == 16963 )
    return *((_WORD *)a1 + 16) <= 2u;
  return v1;
}
