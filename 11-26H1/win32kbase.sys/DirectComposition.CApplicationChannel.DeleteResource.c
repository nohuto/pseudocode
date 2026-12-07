/*
 * XREFs of ?DeleteResource@CApplicationChannel@DirectComposition@@IEAAXPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?CompleteDisconnection@CApplicationChannel@DirectComposition@@MEAAX_N@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     memmove
 */

void __fastcall DirectComposition::CApplicationChannel::DeleteResource(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CResourceMarshaler *a2)
{
  int v2; // r8d
  unsigned __int64 v5; // rdx
  size_t v6; // r8
  __int64 Src; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((_DWORD *)a2 + 8);
  v5 = (unsigned int)(v2 - 1);
  if ( v2 && v5 < *((_QWORD *)this + 18) )
  {
    v6 = *((_QWORD *)this + 19);
    Src = 0LL;
    memmove((void *)(*((_QWORD *)this + 15) + v5 * v6), &Src, v6);
    --*((_QWORD *)this + 20);
  }
  (*(void (__fastcall **)(struct DirectComposition::CResourceMarshaler *, __int64))(*(_QWORD *)a2 + 88LL))(a2, 1LL);
}
