/*
 * XREFs of LdrQueryProcessModuleInformationEx
 * Callers:
 *     LdrQueryProcessModuleInformation
 *     RtlQueryProcessModuleInformation
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ExecuteHotpatchTestRuntimeFunction
 *     GetHotpatchTestRuntimeFunctionState
 *     LdrQueryInLoadOrderModuleList
 *     LdrQueryInLoadOrderModuleList32
 *     LdrQueryModuleInfoFromLdrEntry
 *     LdrQueryModuleInfoFromLdrEntry32
 *     LdrQueryModuleInfoLocalLoaderLock
 *     LdrQueryModuleInfoLocalLoaderUnlock
 *     LdrQueryNextListEntry
 *     LdrQueryNextListEntry32
 *     RtlEndStrongEnumerationHashTable
 */

__int64 __fastcall LdrQueryProcessModuleInformationEx(
        void *a1,
        __int64 a2,
        PRTL_PROCESS_MODULES a3,
        unsigned int a4,
        unsigned int *a5)
{
  char v5; // r13
  unsigned int v6; // esi
  unsigned int v7; // r12d
  unsigned __int64 i; // rbx
  int v9; // r14d
  unsigned int v10; // r15d
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // eax
  RTL_PROCESS_MODULE_INFORMATION *v14; // rdx
  __int64 v15; // rcx
  RTL_PROCESS_MODULE_INFORMATION *Modules; // [rsp+38h] [rbp-80h]
  __int64 v18; // [rsp+40h] [rbp-78h] BYREF
  int v19; // [rsp+48h] [rbp-70h]
  __int64 v20; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v21[2]; // [rsp+58h] [rbp-60h] BYREF
  int v22; // [rsp+68h] [rbp-50h]
  __int64 v23; // [rsp+70h] [rbp-48h]
  RTL_PROCESS_MODULE_INFORMATION *v24; // [rsp+78h] [rbp-40h]
  void *v25; // [rsp+C0h] [rbp+8h]

  v25 = a1;
  v5 = a2;
  v20 = 0LL;
  v21[0] = 0LL;
  if ( a4 >= 8 )
  {
    a3->NumberOfModules = 0;
    Modules = a3->Modules;
    v6 = 0;
  }
  else
  {
    v6 = -1073741820;
    Modules = 0LL;
  }
  if ( !a1 || (a2 & 2) != 0 )
  {
    v25 = &LdrpLocalProcess;
  }
  ExecuteHotpatchTestRuntimeFunction();
  if ( !(unsigned int)GetHotpatchTestRuntimeFunctionState() || !a5 )
  {
    v7 = 8;
    for ( i = 0LL; ; ++i )
    {
      v21[1] = i;
      if ( i >= (unsigned __int64)(v5 & 1) + 1 )
      {
        return v6;
      }
      v18 = 0LL;
      v9 = LdrpQueryProcessModuleInformationLoopDetectorCount;
      v10 = 1;
      if ( a5 )
      {
        *a5 = v7;
      }
      v23 = v5 & 2;
      if ( (v5 & 2) != 0 )
      {
        funcs_18008CB95[5 * i]();
      }
      v11 = ((__int64 (__fastcall *)(void *, __int64 *, _QWORD *))funcs_18008CBBE[5 * i])(v25, &v20, v21);
      if ( v11 < 0 )
      {
        goto LABEL_25;
      }
      if ( !v20 )
      {
        goto LABEL_28;
      }
      v11 = ((__int64 (__fastcall *)(void *, __int64, __int64 *))*(&funcs_18008CBED + 5 * i))(v25, v20, &v18);
      if ( v11 < 0 )
      {
LABEL_25:
        v6 = v11;
      }
      else
      {
        while ( 1 )
        {
          v12 = v18;
          if ( v18 == v20 )
          {
            break;
          }
          if ( !v9 )
          {
            v6 = -1073741271;
            break;
          }
          v22 = --v9;
          v7 += 296 * v10;
          v10 = 1;
          v19 = 1;
          v13 = a4;
          if ( a4 < v7 )
          {
            v6 = -1073741820;
          }
          else
          {
            v11 = (*(&funcs_18008CC85 + 5 * i))((int)v25, (int)Modules, v18, v21[0], a2);
            if ( v11 < 0 )
            {
              goto LABEL_25;
            }
            v14 = Modules;
            v10 = Modules->ImageBase != 0LL;
            v19 = v10;
            v15 = v10;
            Modules = (RTL_PROCESS_MODULE_INFORMATION *)((char *)Modules + v15 * 296);
            v24 = &v14[v15];
            v12 = v18;
            v13 = a4;
          }
          if ( a3 && v13 >= 0x130 )
          {
            a3->NumberOfModules += v10;
          }
          v11 = ((__int64 (__fastcall *)(void *, __int64, __int64 *))*(&funcs_18008CBED + 5 * i))(v25, v12, &v18);
          if ( v11 < 0 )
          {
            goto LABEL_25;
          }
        }
      }
LABEL_28:
      if ( v23 )
      {
        funcs_18008CF4B[5 * i]();
      }
      if ( a5 )
      {
        *a5 = v7;
      }
      v5 = a2;
    }
  }
  *a5 = -269488145;
  return 3221225485LL;
}
