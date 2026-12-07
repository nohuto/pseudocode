/*
 * XREFs of ?PresentDisplayOnly@BLTQUEUE@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@IW4BltQueuePresentDisplayOnlySource@1@@Z
 * Callers:
 *     ?Blt@BLTENTRY@@QEAAJXZ
 *     ?PresentDisplayOnlyCdd@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DdiPresentDisplayOnly@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_PRESENT_DISPLAYONLY@@@Z
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?SetVisibilityIfDeferred@BLTQUEUE@@QEAAXXZ
 *     ?TdrIsDodPresentTimeoutForcedFlip@@YA_NXZ
 *     ?TriggerDisplayOnlyTdr@DXGDODPRESENT@@QEAAHW4_TDR_TIMEOUT_REASON@@I_K@Z
 *     McTemplateK0xqdqq_EtwWriteTransfer
 */

__int64 __fastcall BLTQUEUE::PresentDisplayOnly(__int64 a1, struct _DXGKARG_PRESENT_DISPLAYONLY *a2, int a3, int a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct DXGPROCESS *Current; // rax
  DXGDODPRESENT *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // r8
  char v18; // bp
  unsigned __int8 v19; // r14
  __int64 v20; // r15
  NTSTATUS v21; // eax
  _BYTE v22[16]; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v23[88]; // [rsp+50h] [rbp-58h] BYREF
  LARGE_INTEGER Timeout; // [rsp+B0h] [rbp+8h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v22, (struct DXGFASTMUTEX *const)(a1 + 832), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
  Current = DXGPROCESS::GetCurrent(v9, v8);
  DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v23, Current);
  if ( *(_DWORD *)(*(_QWORD *)a1 + 140LL) )
  {
    v15 = -1073741823;
    goto LABEL_7;
  }
  KeClearEvent((PRKEVENT)(a1 + 736));
  a2->pfnPresentDisplayOnlyProgress = (DXGKCB_PRESENT_DISPLAYONLY_PROGRESS)((unsigned __int64)DxgPresentDisplayOnlyProgressCB & -(__int64)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)a1) + 27) + 64LL) + 40LL) + 28LL) < 0x3007u));
  v11 = *(DXGDODPRESENT **)a1;
  *(_DWORD *)(a1 + 824) = 1;
  v15 = ADAPTER_DISPLAY::DdiPresentDisplayOnly(*((ADAPTER_DISPLAY **)v11 + 11), a2, v12);
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    McTemplateK0xqdqq_EtwWriteTransfer(v14, v13, v16, *(_QWORD *)(a1 + 248), *(_DWORD *)(a1 + 260), a3, v15, a4);
  }
  if ( v15 >= 0 && g_TdrForceDodPresentTimeout && TdrIsDodPresentTimeoutForcedFlip() )
  {
    v18 = 1;
    v19 = 0;
  }
  else
  {
    if ( v15 != 259 )
    {
LABEL_6:
      KeSetEvent((PRKEVENT)(a1 + 736), 0, 0);
      goto LABEL_7;
    }
    v18 = 0;
    v19 = 1;
  }
  v15 = 258;
  v20 = 10000000LL * (unsigned int)dword_14016ABC8;
  Timeout.QuadPart = -10000000LL * (unsigned int)dword_14016ABC8;
  while ( 1 )
  {
    v21 = KeWaitForSingleObject((PVOID)(a1 + 736), Executive, 0, 0, &Timeout);
    *(_DWORD *)(a1 + 824) = 0;
    if ( !v18
      && !*(_DWORD *)(*(_QWORD *)a1 + 140LL)
      && (v21 != STATUS_TIMEOUT || KeReadStateEvent((PRKEVENT)(a1 + 736))) )
    {
      break;
    }
    if ( (unsigned int)DXGDODPRESENT::TriggerDisplayOnlyTdr(
                         *(_QWORD *)a1,
                         (unsigned int)v19 + 4,
                         *(_DWORD *)(a1 + 256),
                         v20) != 1 )
    {
      goto LABEL_6;
    }
  }
  v15 = 0;
LABEL_7:
  BLTQUEUE::SetVisibilityIfDeferred((BLTQUEUE *)a1);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v23);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
  return (unsigned int)v15;
}
