/*
 * XREFs of ?_Get_deleter@?$_Ref_count_resource@PEBDVBufferDeleter@cloud_store@wil@@@std@@UEBAPEAXAEBVtype_info@@@Z @ 0x180244760
 * Callers:
 *     <none>
 * Callees:
 *     ??8type_info@@QEBA_NAEBV0@@Z @ 0x1802401E0 (--8type_info@@QEBA_NAEBV0@@Z.c)
 */

__int64 __fastcall std::_Ref_count_resource<char const *,wil::cloud_store::BufferDeleter>::_Get_deleter(
        __int64 a1,
        __int64 a2)
{
  return (a1 + 16) & -(__int64)type_info::operator==(
                                 a2,
                                 (__int64)&wil::cloud_store::BufferDeleter `RTTI Type Descriptor');
}
