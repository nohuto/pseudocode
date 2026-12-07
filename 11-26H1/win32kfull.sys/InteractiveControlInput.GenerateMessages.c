/*
 * XREFs of ?GenerateMessages@InteractiveControlInput@@QEAAJPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@I@Z
 * Callers:
 *     ?FlushBufferedInput@InteractiveControlDevice@@QEAAXI@Z
 *     ?QueueAndGenerateInput@InteractiveControlDevice@@QEAAJPEAXK@Z
 *     ?SetFocus@InteractiveControlDevice@@QEAAXPEAUtagWND@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@H@Z
 * Callees:
 *     ?GenerateCtrlInputMessages@InteractiveControlInput@@IEAAJPEAUtagWND@@I@Z
 *     ?GenerateScrollInputMessages@InteractiveControlInput@@IEAAJPEAUtagWND@@I@Z
 *     ?HandleIntObjUsageTelemetry@@YAXPEAURawInputManagerDeviceObject@@PEAUtagWND@@UtagINTERACTIVECTRL_INFO@@IW4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 */

__int64 __fastcall InteractiveControlInput::GenerateMessages(__int64 a1, struct tagWND *a2, int a3, unsigned int a4)
{
  __int64 v8; // rax
  __int128 v9; // xmm0
  __int64 v10; // xmm1_8
  int v11; // eax
  __int64 *v12; // rcx
  struct tagWND *v13; // rdx
  __int128 v15; // [rsp+30h] [rbp-28h] BYREF
  __int64 v16; // [rsp+40h] [rbp-18h]
  int v17; // [rsp+48h] [rbp-10h]

  if ( a2 )
  {
    v8 = *(_QWORD *)a2;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = *(_OWORD *)(a1 + 52);
  *(_QWORD *)(a1 + 16) = v8;
  v10 = *(_QWORD *)(a1 + 68);
  v11 = *(_DWORD *)(a1 + 76);
  *(_DWORD *)(a1 + 48) = a3;
  v12 = *(__int64 **)(a1 + 40);
  v15 = v9;
  v16 = v10;
  v17 = v11;
  HandleIntObjUsageTelemetry(*v12, (__int64)a2, (__int64)&v15, a4, a3);
  if ( a3 && (unsigned int)(a3 - 1) <= 1 )
  {
    return InteractiveControlInput::GenerateScrollInputMessages((InteractiveControlInput *)a1, v13, a4);
  }
  else
  {
    return InteractiveControlInput::GenerateCtrlInputMessages((InteractiveControlInput *)a1, a2, a4);
  }
}
