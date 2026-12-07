/*
 * XREFs of ??0CTrimPathOperation@@QEAA@XZ
 * Callers:
 *     ?GetTrimmedShapeData@CGeometry@@AEBAJAEBVCShapePtr@@PEAV2@@Z
 * Callees:
 *     ?AsPrincipal@BamoPrincipalImpl@BamoImpl@Microsoft@@UEAAPEAV123@XZ
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     memset_0
 */

CTrimPathOperation *__fastcall CTrimPathOperation::CTrimPathOperation(CTrimPathOperation *this)
{
  unsigned int Size; // eax
  unsigned int v3; // eax
  unsigned int v4; // eax
  __int64 v5; // rbp
  __int64 v6; // r14
  Microsoft::BamoImpl::BamoPrincipalImpl *v7; // rdi
  Microsoft::BamoImpl::BamoPrincipalImpl *v8; // rdi
  Microsoft::BamoImpl::BamoPrincipalImpl *v9; // rbx
  __int64 v10; // rdi

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  Size = Path::Segment::GetSize(0);
  memset_0((char *)this + 48, 0, Size);
  *((_BYTE *)this + 48) = 0;
  v3 = Path::Segment::GetSize(2u);
  memset_0((char *)this + 64, 0, v3);
  *((_BYTE *)this + 64) = 2;
  v4 = Path::Segment::GetSize(5u);
  memset_0((char *)this + 80, 0, v4);
  v5 = 4LL;
  *((_BYTE *)this + 80) = 5;
  v6 = 4LL;
  v7 = (CTrimPathOperation *)((char *)this + 112);
  do
  {
    Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal(v7);
    v7 = (Microsoft::BamoImpl::BamoPrincipalImpl *)((char *)v7 + 8);
    --v6;
  }
  while ( v6 );
  v8 = (CTrimPathOperation *)((char *)this + 160);
  do
  {
    Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal(v8);
    v8 = (Microsoft::BamoImpl::BamoPrincipalImpl *)((char *)v8 + 8);
    --v5;
  }
  while ( v5 );
  *((_DWORD *)this + 39) = 919713559;
  v9 = (CTrimPathOperation *)((char *)this + 204);
  *((_DWORD *)this + 36) = 1069547520;
  v10 = 16LL;
  *((_DWORD *)this + 38) = 1052770304;
  do
  {
    Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal(v9);
    v9 = (Microsoft::BamoImpl::BamoPrincipalImpl *)((char *)v9 + 8);
    --v10;
  }
  while ( v10 );
  return this;
}
