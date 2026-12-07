/*
 * XREFs of ?PopLastMode@CCD_MODE_RESULT_SET@@QEAA_NAEAUD3DKMT_PATHMODALITY_MODE_RESULT@@@Z
 * Callers:
 *     DxgkEnumerateModesForPathsModality
 * Callees:
 *     ?ContainsByReference@?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@QEAAEQEBVDMMVIDPNTARGETMODESET@@@Z
 *     _guard_dispatch_icall
 */

char __fastcall CCD_MODE_RESULT_SET::PopLastMode(CCD_MODE_RESULT_SET *this, struct D3DKMT_PATHMODALITY_MODE_RESULT *a2)
{
  __int64 v4; // rbx
  void (__fastcall ***v5)(_QWORD, __int64); // rsi
  __int64 v6; // rbp
  __int64 v7; // r14
  __int64 v8; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rcx

  if ( !*((_DWORD *)this + 12) )
  {
    return 0;
  }
  if ( *((CCD_MODE_RESULT_SET **)this + 2) == (CCD_MODE_RESULT_SET *)((char *)this + 16) )
  {
    v5 = 0LL;
    v6 = 24LL;
    v4 = 8LL;
    v7 = 16LL;
    goto LABEL_12;
  }
  v4 = *((_QWORD *)this + 3);
  v5 = (void (__fastcall ***)(_QWORD, __int64))(v4 - 8);
  v6 = v4 + 16;
  v7 = v4 + 8;
  if ( v4 == 8 )
  {
LABEL_12:
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6200;
  }
  v8 = 112LL * (--*((_DWORD *)this + 12) % 0x32u);
  *(_OWORD *)a2 = *(_OWORD *)(v8 + v6);
  *((_OWORD *)a2 + 1) = *(_OWORD *)(v8 + v6 + 16);
  *((_OWORD *)a2 + 2) = *(_OWORD *)(v8 + v6 + 32);
  *((_OWORD *)a2 + 3) = *(_OWORD *)(v8 + v6 + 48);
  *((_OWORD *)a2 + 4) = *(_OWORD *)(v8 + v6 + 64);
  *((_OWORD *)a2 + 5) = *(_OWORD *)(v8 + v6 + 80);
  *((_OWORD *)a2 + 6) = *(_OWORD *)(v8 + v6 + 96);
  if ( *((_DWORD *)this + 12) == 50 * (*((_DWORD *)this + 12) / 0x32u) )
  {
    if ( DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::ContainsByReference(
           (__int64)this,
           (__int64)v5) )
    {
      v10 = *(_QWORD *)v4;
      if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || (v11 = *(_QWORD **)v7, **(_QWORD **)v7 != v4) )
      {
        __fastfail(3u);
      }
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      *(_QWORD *)v4 = 0LL;
      *(_QWORD *)v7 = 0LL;
      --*((_QWORD *)this + 4);
    }
    if ( v5 )
    {
      (**v5)(v5, 1LL);
    }
  }
  return 1;
}
