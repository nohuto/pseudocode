/*
 * XREFs of WheapWmiExecuteMethod
 * Callers:
 *     WheaWmiDispatch
 * Callees:
 *     WheaPageOfflineAndPersist
 *     WheapWmiExecuteErrorInjectionMethod
 *     WheapWmiExecuteErrorSourceMethod
 *     WheapWmiExecutePluginCtlMethod
 *     WheapWmiExecutePolicyManagementMethod
 */

__int64 __fastcall WheapWmiExecuteMethod(__int64 *a1, unsigned int a2, int *a3, int *a4)
{
  __int64 v4; // rax
  int v6; // r10d
  unsigned int v7; // r11d
  unsigned int *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned int v17; // ecx
  __int64 v18; // rdx
  int v19; // esi
  int v20; // edx
  __int64 result; // rax
  int v22; // [rsp+58h] [rbp+10h] BYREF

  v4 = (unsigned int)a3[15];
  v6 = 0;
  v7 = a2 - v4;
  v22 = 0;
  v10 = (unsigned int *)((char *)a3 + v4);
  v11 = *a1;
  v12 = *(_QWORD *)&WHEAErrorSourceMethods_GUID.Data1 - *a1;
  if ( *(_QWORD *)&WHEAErrorSourceMethods_GUID.Data1 == *a1 )
  {
    v12 = *(_QWORD *)WHEAErrorSourceMethods_GUID.Data4 - a1[1];
  }
  if ( !v12 )
  {
    v13 = WheapWmiExecuteErrorSourceMethod(a3[14], v7, v10, a3[16], (unsigned int *)&v22);
LABEL_17:
    v17 = v13;
    goto LABEL_31;
  }
  v14 = *(_QWORD *)&WHEAErrorInjectionMethods_GUID.Data1 - v11;
  if ( *(_QWORD *)&WHEAErrorInjectionMethods_GUID.Data1 == v11 )
  {
    v14 = *(_QWORD *)WHEAErrorInjectionMethods_GUID.Data4 - a1[1];
  }
  if ( !v14 )
  {
    v13 = WheapWmiExecuteErrorInjectionMethod(a3[14], v7, v10, a3[16], &v22);
    goto LABEL_17;
  }
  v15 = *(_QWORD *)&WHEAPolicyManagementMethods_GUID.Data1 - v11;
  if ( *(_QWORD *)&WHEAPolicyManagementMethods_GUID.Data1 == v11 )
  {
    v15 = *(_QWORD *)WHEAPolicyManagementMethods_GUID.Data4 - a1[1];
  }
  if ( !v15 )
  {
    v13 = WheapWmiExecutePolicyManagementMethod(a3[14], v7, v10, a3[16], &v22);
    goto LABEL_17;
  }
  v16 = WHEAPluginCtlMethods_GUID - v11;
  if ( WHEAPluginCtlMethods_GUID == v11 )
  {
    v16 = 0xBDECAD15FC3BEF8FuLL - a1[1];
  }
  if ( !v16 )
  {
    v13 = WheapWmiExecutePluginCtlMethod(a3[14], v7, v10, (__int64)a4, (unsigned int *)&v22);
    goto LABEL_17;
  }
  v18 = WHEAPageOfflineMethods_GUID - v11;
  if ( WHEAPageOfflineMethods_GUID == v11 )
  {
    v18 = 0x3D6C14B7685E59B4LL - a1[1];
  }
  if ( v18 )
  {
    v17 = -1073741808;
    goto LABEL_37;
  }
  v19 = 0;
  if ( a3[14] == 1 )
  {
    if ( v7 >= 4 && v10 && *v10 >= 0x40 )
    {
      v19 = 4;
      v17 = WheaPageOfflineAndPersist((__int64)(v10 + 1));
      *v10 = v17;
      if ( v17 == 259 )
      {
        v17 = 0;
      }
    }
    else
    {
      v17 = -1073741811;
    }
  }
  else
  {
    v17 = -1073741161;
  }
  v22 = v19;
LABEL_31:
  v20 = v22;
  v6 = v22 + a3[15];
  if ( v17 == -1073741789 )
  {
    if ( a2 < 0x38 )
    {
      v17 = -1073741789;
      v6 = 0;
    }
    else
    {
      a3[12] = v6;
      v17 = 0;
      v6 = 56;
      *a3 = 56;
      a3[11] = 32;
    }
  }
  else
  {
    *a3 = v6;
    a3[16] = v20;
  }
LABEL_37:
  result = v17;
  *a4 = v6;
  return result;
}
