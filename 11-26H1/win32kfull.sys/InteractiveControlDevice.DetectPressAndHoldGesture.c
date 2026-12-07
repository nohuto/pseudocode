/*
 * XREFs of ?DetectPressAndHoldGesture@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 * Callers:
 *     ?PerformInputActions@InteractiveControlDevice@@QEAAXPEAVInteractiveControlInput@@I@Z
 * Callees:
 *     ?FlushBufferedInput@InteractiveControlDevice@@QEAAXI@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     FindTimer
 *     SetRITTimer
 */

void __fastcall InteractiveControlDevice::DetectPressAndHoldGesture(
        InteractiveControlDevice *this,
        struct InteractiveControlInput *a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // r14d
  __int16 v5; // r15
  int v8; // r12d
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // edi
  struct InteractiveControlManager *v15; // rax
  unsigned int v16; // eax
  struct InteractiveControlManager *v17; // rax
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9

  v4 = 0;
  v5 = a3;
  v8 = 128;
  v9 = ((unsigned int)a3 >> 9) & 1;
  if ( *((_DWORD *)InteractiveControlManager::Instance((__int64)this, (__int64)a2, a3, a4) + 39) && (v5 & 0x80) != 0 )
  {
    v14 = *((_DWORD *)a2 + 19);
    if ( *((_QWORD *)this + 44) )
    {
      *((_DWORD *)this + 90) += v14;
      v14 = *((_DWORD *)this + 90);
    }
    v15 = InteractiveControlManager::Instance(v11, v10, v12, v13);
    v11 = (unsigned int)-v14;
    if ( v14 > 0 )
    {
      v11 = (unsigned int)v14;
    }
    if ( (int)v11 > *((_DWORD *)v15 + 41) )
    {
      v8 = 0;
      v4 = 1;
      v9 = 0;
    }
  }
  if ( (v5 & 0x100) != 0 )
  {
    v4 = 1;
  }
  v16 = 0;
  if ( (v5 & 0x100) == 0 )
  {
    v16 = v9;
  }
  if ( v16 )
  {
    *((_DWORD *)this + 91) = 1;
    *((_QWORD *)this + 46) = a2;
    *((_DWORD *)this + 90) = 0;
    v17 = InteractiveControlManager::Instance(v11, v10, v12, v13);
    *((_QWORD *)this + 44) = SetRITTimer(
                               0LL,
                               *((_DWORD *)v17 + 37),
                               (__int64)&lambda_947f1e7f3cd2cfe4f04f18e4940370e8_::_lambda_invoker_cdecl_,
                               1);
  }
  else if ( v4 )
  {
    v18 = *((_QWORD *)this + 44);
    if ( v18 )
    {
      FindTimer(0LL, v18, 4LL, 1LL, 0LL);
      *((_QWORD *)this + 44) = 0LL;
      InteractiveControlDevice::FlushBufferedInput(this, v8, v19, v20);
    }
  }
  if ( (v5 & 0x20) != 0 )
  {
    *((_DWORD *)this + 94) = 0;
  }
}
