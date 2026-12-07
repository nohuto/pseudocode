/*
 * XREFs of ComputeProcessorEnergyMsr
 * Callers:
 *     ComputeProcessorEnergyMsrEx
 * Callees:
 *     __security_check_cookie
 */

void __fastcall ComputeProcessorEnergyMsr(int a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int64 *a5)
{
  unsigned __int64 v5; // rbx
  unsigned int v6; // r8d
  unsigned __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // ebp
  int v10; // ecx
  unsigned int v11; // [rsp+30h] [rbp-68h] BYREF
  __int64 v12; // [rsp+38h] [rbp-60h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v14; // [rsp+50h] [rbp-48h]
  __int64 v15; // [rsp+58h] [rbp-40h]

  v5 = 0LL;
  if ( !a1 )
  {
    v6 = dword_140021E54[0];
    v7 = __readmsr(dword_140021E54[0]);
    v11 = v6;
    v8 = (unsigned int)(v7 - unk_140021E18);
    v9 = v7;
    v12 = v8;
    if ( EtwEventEnabled(ProcLibEtwHandle, &PPM_ETW_PACKAGE_ENERGY_COUNTER_UPDATE) )
    {
      UserData.Ptr = (unsigned __int64)&v11;
      *(_QWORD *)&UserData.Size = 4LL;
      v14 = &v12;
      v15 = 8LL;
      EtwWrite(ProcLibEtwHandle, &PPM_ETW_PACKAGE_ENERGY_COUNTER_UPDATE, 0LL, (ULONG)2, &UserData);
    }
    unk_140021E18 = v9;
    if ( (unsigned int)v8 <= 0x7FFFFFFF )
    {
      v10 = (EnergyModelContext >> 1) & 0x1F;
      if ( (EnergyModelContext & 1) != 0 )
      {
        if ( (EnergyModelContext & 1) == 1 )
        {
          v5 = (unsigned __int64)(1000000 * v8) >> v10;
        }
      }
      else
      {
        v5 = v8 << v10;
      }
    }
  }
  *a5 = v5;
}
