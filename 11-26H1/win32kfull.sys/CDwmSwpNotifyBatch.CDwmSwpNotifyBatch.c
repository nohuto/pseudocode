/*
 * XREFs of ??0CDwmSwpNotifyBatch@@QEAA@PEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??0CDwmNotifyBatch@@IEAA@XZ
 *     ?DecrementCounter@CDwmNotifyBatch@@IEAAXPEAUHWND__@@@Z
 *     ?IncrementCounter@CDwmNotifyBatch@@IEAA_NPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleNoSecure
 */

CDwmSwpNotifyBatch *__fastcall CDwmSwpNotifyBatch::CDwmSwpNotifyBatch(
        CDwmSwpNotifyBatch *this,
        struct tagSMWP *a2,
        __int64 a3,
        __int64 a4)
{
  CDwmNotifyBatch *v6; // rcx
  bool v7; // zf
  unsigned int v9; // ebx
  unsigned int v10; // ebp
  CDwmNotifyBatch **v11; // rsi
  struct tagWND *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  struct tagTHREADINFO *v15; // rax
  HWND *i; // rsi

  CDwmNotifyBatch::CDwmNotifyBatch(this, (__int64)a2, a3, a4);
  v7 = *(_BYTE *)this == 0;
  *((_QWORD *)this + 4) = 0LL;
  if ( !v7 )
  {
    *((_QWORD *)this + 4) = a2;
    v9 = 0;
    v10 = *((_DWORD *)a2 + 7);
    v11 = (CDwmNotifyBatch **)*((_QWORD *)a2 + 5);
    if ( v10 )
    {
      while ( 1 )
      {
        v6 = *v11;
        if ( *v11 )
        {
          v12 = (struct tagWND *)HMValidateHandleNoSecure((int)v6, 1);
          if ( v12 )
          {
            if ( !CDwmNotifyBatch::IncrementCounter(v6, v12, v13, v14) )
            {
              break;
            }
          }
        }
        ++v9;
        v11 += 21;
        if ( v9 >= v10 )
        {
          goto LABEL_8;
        }
      }
    }
    else
    {
LABEL_8:
      if ( v9 == v10 )
      {
        v15 = PtiCurrent();
        *((_QWORD *)this + 1) = *((_QWORD *)v15 + 47);
        *((_QWORD *)v15 + 47) = (char *)this + 8;
        *((_QWORD *)this + 3) = lambda_d3317ad6738a121a75864f2401651563_::_lambda_invoker_cdecl_;
        *((_QWORD *)this + 2) = this;
        return this;
      }
    }
    for ( i = *(HWND **)(*((_QWORD *)this + 4) + 40LL); v9; --v9 )
    {
      if ( *i )
      {
        CDwmNotifyBatch::DecrementCounter(v6, *i);
      }
    }
  }
  return this;
}
