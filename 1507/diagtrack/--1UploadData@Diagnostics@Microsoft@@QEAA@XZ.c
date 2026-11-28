/*
 * XREFs of ??1UploadData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180063EEC
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::WriteEventToDatabase_::_1_::dtor$0 @ 0x1800E59CB (_Microsoft--Diagnostics--CAsimovUploader--WriteEventToDatabase_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UploadData::~UploadData(void **this)
{
  if ( (unsigned __int64)this[4] >= 0x10 )
    operator delete(this[1]);
  this[3] = 0LL;
  this[4] = (void *)15;
  *((_BYTE *)this + 8) = 0;
}
