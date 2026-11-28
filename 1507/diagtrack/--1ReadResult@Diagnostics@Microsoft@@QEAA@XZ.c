/*
 * XREFs of ??1ReadResult@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005F0DC
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$5 @ 0x1800E5605 (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::UploaderThreadProc_::_1_::dtor$7 @ 0x1800E561D (_Microsoft--Diagnostics--CAsimovUploader--UploaderThreadProc_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ReadResult::~ReadResult(Microsoft::Diagnostics::ReadResult *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 6) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
  }
  if ( *((_QWORD *)this + 5) >= 0x10uLL )
    operator delete(*((void **)this + 2));
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 15LL;
  *((_BYTE *)this + 16) = 0;
}
