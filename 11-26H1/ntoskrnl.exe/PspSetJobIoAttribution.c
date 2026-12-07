/*
 * XREFs of PspSetJobIoAttribution
 * Callers:
 *     NtSetInformationJobObject
 *     PspSetJobIoRateControl
 * Callees:
 *     EtwTracePsIoAttribution
 *     IoDiskIoAttributionAllocate
 *     IoStartDiskIoAttributionForContext
 *     PspEnumJobsAndProcessesInJobHierarchy
 *     PspIsSetJobIoAttribution
 *     PspRemoveIoAttribution
 */

__int64 __fastcall PspSetJobIoAttribution(_QWORD *Object, __int64 a2, char a3, unsigned int a4)
{
  char v6; // r15
  char v8; // r14
  unsigned int v9; // eax
  __int64 v10; // rdi
  unsigned int v11; // esi
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  _RTL_BALANCED_NODE *v16; // rax
  unsigned int v17; // eax
  __int64 v18[2]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v19; // [rsp+40h] [rbp-48h]

  v19 = 0LL;
  v6 = a2;
  *(_OWORD *)v18 = 0LL;
  if ( !(_BYTE)a2 )
  {
    if ( !a3 )
    {
      goto LABEL_22;
    }
    v13 = *((_DWORD *)Object + 394);
    if ( v13 < a4 )
    {
      v10 = 0LL;
      v11 = -1073741811;
      goto LABEL_12;
    }
    v14 = v13 - a4;
    *((_DWORD *)Object + 394) = v14;
    if ( v14 )
    {
      v10 = Object[198];
    }
    else
    {
LABEL_22:
      v17 = *((_DWORD *)Object + 395);
      v10 = Object[198];
      if ( v17 > a4 )
      {
        *((_DWORD *)Object + 395) = v17 - a4;
      }
      else
      {
        PspRemoveIoAttribution((PRTL_BALANCED_NODE *)Object);
        *((_DWORD *)Object + 395) = 0;
      }
    }
    goto LABEL_8;
  }
  if ( PspIsSetJobIoAttribution(Object, a2, 0) )
  {
    v10 = 0LL;
    v11 = -1073741637;
    goto LABEL_12;
  }
  v8 = 0;
  if ( a3 )
  {
    v9 = *((_DWORD *)Object + 394);
    if ( v9 + a4 < v9 )
    {
      v10 = 0LL;
      v11 = -1073741670;
      goto LABEL_12;
    }
    if ( v9 )
    {
      *((_DWORD *)Object + 394) = v9 + a4;
LABEL_7:
      v10 = Object[198];
LABEL_8:
      v11 = 0;
      goto LABEL_12;
    }
    *((_DWORD *)Object + 394) = a4;
    v8 = 1;
  }
  v15 = *((_DWORD *)Object + 395);
  if ( v15 + a4 < v15 )
  {
    v11 = -1073741670;
  }
  else
  {
    if ( v15 )
    {
      *((_DWORD *)Object + 395) = v15 + a4;
      goto LABEL_7;
    }
    v16 = (_RTL_BALANCED_NODE *)IoDiskIoAttributionAllocate((unsigned __int64)Object, 0LL);
    v10 = (__int64)v16;
    if ( v16 )
    {
      IoStartDiskIoAttributionForContext(v16);
      v19 = 1LL;
      v18[0] = v10;
      v18[1] = (__int64)Object;
      PspEnumJobsAndProcessesInJobHierarchy(
        Object,
        (__int64)PspSetJobIoAttributionJobPreCallback,
        0LL,
        (__int64)PspSetJobIoAttributionProcessCallback,
        (__int64)v18,
        5);
      *((_DWORD *)Object + 395) = a4;
      Object[198] = v10;
      goto LABEL_8;
    }
    v11 = -1073741801;
  }
  v10 = 0LL;
  if ( v8 )
  {
    *((_DWORD *)Object + 394) -= a4;
  }
LABEL_12:
  EtwTracePsIoAttribution(*((_DWORD *)Object + 367), v6, v10, v11);
  return v11;
}
