/*
 * XREFs of ?NotifyWorkSubmission@DXGHWQUEUE@@QEAAJPEAE@Z
 * Callers:
 *     ?DxgkNotifyWorkSubmissionInternal@@YAJPEAU_D3DKMT_NOTIFY_WORK_SUBMISSION@@_N@Z
 * Callees:
 *     ?DdiNotifyWorkSubmission@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_NOTIFYWORKSUBMISSION@@@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall DXGHWQUEUE::NotifyWorkSubmission(DXGHWQUEUE *this, unsigned __int8 *a2)
{
  __int64 result; // rax
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int64 v7; // rax
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int64 v10; // r8
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  _QWORD v14[10]; // [rsp+20h] [rbp-68h] BYREF

  if ( *((_BYTE *)this + 149) )
  {
    return 0LL;
  }
  memset(v14, 0, sizeof(v14));
  v5 = *(_OWORD *)a2;
  v6 = *((_OWORD *)a2 + 1);
  v14[0] = *((_QWORD *)this + 4);
  v7 = *((_QWORD *)this + 2);
  *(_OWORD *)((char *)&v14[1] + 4) = v5;
  v8 = *((_OWORD *)a2 + 2);
  *(_OWORD *)((char *)&v14[3] + 4) = v6;
  v9 = *((_OWORD *)a2 + 3);
  *(_OWORD *)((char *)&v14[5] + 4) = v8;
  *(_OWORD *)((char *)&v14[7] + 4) = v9;
  result = ADAPTER_RENDER::DdiNotifyWorkSubmission(
             *(ADAPTER_RENDER **)(*(_QWORD *)(v7 + 16) + 16LL),
             (struct _DXGKARG_NOTIFYWORKSUBMISSION *)v14,
             v10);
  if ( (int)result >= 0 )
  {
    v11 = *(_OWORD *)((char *)&v14[3] + 4);
    *(_OWORD *)a2 = *(_OWORD *)((char *)&v14[1] + 4);
    v12 = *(_OWORD *)((char *)&v14[5] + 4);
    *((_OWORD *)a2 + 1) = v11;
    v13 = *(_OWORD *)((char *)&v14[7] + 4);
    *((_OWORD *)a2 + 2) = v12;
    *((_OWORD *)a2 + 3) = v13;
  }
  return result;
}
