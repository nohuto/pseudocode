/*
 * XREFs of ?QueryInterface@CStandardEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18050DFE0
 * Callers:
 *     ?Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z @ 0x18050DD20 (-Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CStandardEnum::QueryInterface(CStandardEnum *this, const struct _GUID *a2, CStandardEnum **a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  CStandardEnum *v6; // rax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)((char *)this + 12);
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)((char *)this + 12) )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)((char *)this + 20);
  if ( v4 )
  {
    v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IUnknown.Data1;
    if ( !v5 )
      v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IUnknown.Data4;
    v6 = 0LL;
    if ( !v5 )
      v6 = this;
    *a3 = v6;
  }
  else
  {
    *a3 = this;
  }
  if ( *a3 )
  {
    ++*((_DWORD *)this + 2);
    return 0LL;
  }
  else
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
}
