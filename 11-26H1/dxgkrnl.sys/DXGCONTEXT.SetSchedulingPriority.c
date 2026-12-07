/*
 * XREFs of ?SetSchedulingPriority@DXGCONTEXT@@QEAAXH_N0@Z
 * Callers:
 *     ?SetApiSchedulingPriority@DXGCONTEXT@@QEAAJH@Z
 *     ?SetSchedulingPriorityAdjustment@DXGDEVICE@@QEAAXH@Z
 *     ?UpdatePriorityClass@DXGDEVICE@@QEAAX_N0@Z
 * Callees:
 *     ?GetDefaultQos@DXGPROCESS@@QEBA?AW4_KHETERO_CPU_QOS@@XZ
 *     _guard_dispatch_icall
 */

void __fastcall DXGCONTEXT::SetSchedulingPriority(DXGCONTEXT *this, unsigned int a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  int DefaultQos; // eax
  __int64 v8; // r8
  char v9; // r11
  __int64 v10; // rcx
  __int64 v11; // r9
  __int64 v12; // rdx
  void (__fastcall *v13)(__int64, _QWORD, __int64, __int64, int, char); // r10
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rdx
  char v17; // [rsp+28h] [rbp-20h]

  if ( !*((_BYTE *)this + 438) )
  {
    v4 = *((_QWORD *)this + 2);
    v5 = *(_QWORD *)(v4 + 40);
    v6 = *(_QWORD *)(*(_QWORD *)(v4 + 16) + 736LL);
    if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
    {
      DefaultQos = DXGPROCESS::GetDefaultQos(v5, v6);
      v11 = *(unsigned int *)(v10 + 416);
      v13 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64, int, char))(*(_QWORD *)(v12 + 8) + 352LL);
      v14 = *((_QWORD *)this + 35);
    }
    else
    {
      DefaultQos = DXGPROCESS::GetDefaultQos(v5, v6);
      v11 = *(unsigned int *)(v15 + 416);
      v13 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64, int, char))(*(_QWORD *)(v16 + 8) + 344LL);
      v14 = *((_QWORD *)this + 32);
    }
    v17 = v9;
    v13(v14, a2, v8, v11, DefaultQos, v17);
  }
  *((_DWORD *)this + 106) = a2;
}
