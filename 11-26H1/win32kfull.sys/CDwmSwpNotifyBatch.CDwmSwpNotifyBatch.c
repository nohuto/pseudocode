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

CDwmSwpNotifyBatch *__fastcall CDwmSwpNotifyBatch::CDwmSwpNotifyBatch(CDwmSwpNotifyBatch *this, struct tagSMWP *a2)
{
  CDwmNotifyBatch *v4; // rcx
  bool v5; // zf
  unsigned int v7; // ebx
  unsigned int v8; // ebp
  CDwmNotifyBatch **v9; // rsi
  struct tagWND *v10; // rax
  struct tagTHREADINFO *v11; // rax
  HWND *i; // rsi

  CDwmNotifyBatch::CDwmNotifyBatch(this, (__int64)a2);
  v5 = *(_BYTE *)this == 0;
  *((_QWORD *)this + 4) = 0LL;
  if ( !v5 )
  {
    *((_QWORD *)this + 4) = a2;
    v7 = 0;
    v8 = *((_DWORD *)a2 + 7);
    v9 = (CDwmNotifyBatch **)*((_QWORD *)a2 + 5);
    if ( v8 )
    {
      while ( 1 )
      {
        v4 = *v9;
        if ( *v9 )
        {
          v10 = (struct tagWND *)HMValidateHandleNoSecure((int)v4, 1);
          if ( v10 )
          {
            if ( !CDwmNotifyBatch::IncrementCounter(v4, v10) )
            {
              break;
            }
          }
        }
        ++v7;
        v9 += 21;
        if ( v7 >= v8 )
        {
          goto LABEL_8;
        }
      }
    }
    else
    {
LABEL_8:
      if ( v7 == v8 )
      {
        v11 = PtiCurrent();
        *((_QWORD *)this + 1) = *((_QWORD *)v11 + 47);
        *((_QWORD *)v11 + 47) = (char *)this + 8;
        *((_QWORD *)this + 3) = lambda_d3317ad6738a121a75864f2401651563_::_lambda_invoker_cdecl_;
        *((_QWORD *)this + 2) = this;
        return this;
      }
    }
    for ( i = *(HWND **)(*((_QWORD *)this + 4) + 40LL); v7; --v7 )
    {
      if ( *i )
      {
        CDwmNotifyBatch::DecrementCounter(v4, *i);
      }
    }
  }
  return this;
}
