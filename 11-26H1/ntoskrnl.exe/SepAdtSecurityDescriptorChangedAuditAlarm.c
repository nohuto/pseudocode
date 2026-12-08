/*
 * XREFs of SepAdtSecurityDescriptorChangedAuditAlarm
 * Callers:
 *     SeSecurityDescriptorChangedAuditAlarm
 *     SeTokenDefaultDaclChangedAuditAlarm
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     ObNormalizeHandleValue
 *     PsGetAllocatedFullProcessImageNameEx
 *     PsGetCurrentThreadProcess
 *     SepAdtLogAuditRecord
 *     SepAuditFailed
 *     SepSecurityDescriptorStrictLength
 */

void __fastcall SepAdtSecurityDescriptorChangedAuditAlarm(
        struct _SECURITY_SUBJECT_CONTEXT *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9)
{
  _KPROCESS *CurrentThreadProcess; // rax
  signed int AllocatedFullProcessImageName; // edi
  __int16 v15; // ax
  int v16; // edx
  int v17; // edx
  int v18; // eax
  _QWORD *ClientToken; // rax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  __int64 v23; // rsi
  int v24; // eax
  PVOID P; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+28h] [rbp-D8h]
  struct _LIST_ENTRY *Flink; // [rsp+30h] [rbp-D0h]
  int Src; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh]
  int v30; // [rsp+48h] [rbp-B8h]
  __int16 v31; // [rsp+50h] [rbp-B0h]
  __int16 v32; // [rsp+52h] [rbp-AEh]
  int v33; // [rsp+58h] [rbp-A8h]
  int v34; // [rsp+5Ch] [rbp-A4h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  int v36; // [rsp+78h] [rbp-88h]
  int v37; // [rsp+7Ch] [rbp-84h]
  unsigned __int16 *v38; // [rsp+90h] [rbp-70h]
  int v39; // [rsp+98h] [rbp-68h]
  int v40; // [rsp+9Ch] [rbp-64h]
  __int64 v41; // [rsp+A0h] [rbp-60h]
  int v42; // [rsp+B8h] [rbp-48h]
  int v43; // [rsp+BCh] [rbp-44h]
  unsigned __int16 *v44; // [rsp+D0h] [rbp-30h]
  int v45; // [rsp+D8h] [rbp-28h]
  int v46; // [rsp+DCh] [rbp-24h]
  unsigned __int16 *v47; // [rsp+F0h] [rbp-10h]
  int v48; // [rsp+F8h] [rbp-8h]
  int v49; // [rsp+FCh] [rbp-4h]
  unsigned __int16 *v50; // [rsp+110h] [rbp+10h]
  int v51; // [rsp+118h] [rbp+18h]
  int v52; // [rsp+11Ch] [rbp+1Ch]
  unsigned __int64 v53; // [rsp+120h] [rbp+20h]
  int v54; // [rsp+138h] [rbp+38h]
  int v55; // [rsp+13Ch] [rbp+3Ch]
  __int64 v56; // [rsp+140h] [rbp+40h]
  __int64 v57; // [rsp+148h] [rbp+48h]
  __int64 v58; // [rsp+150h] [rbp+50h]
  int v59; // [rsp+158h] [rbp+58h]
  int v60; // [rsp+15Ch] [rbp+5Ch]
  __int64 v61; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]
  __int64 v63; // [rsp+170h] [rbp+70h]
  int v64; // [rsp+178h] [rbp+78h]
  int v65; // [rsp+17Ch] [rbp+7Ch]
  struct _LIST_ENTRY *v66; // [rsp+180h] [rbp+80h]
  int v67; // [rsp+198h] [rbp+98h]
  int v68; // [rsp+19Ch] [rbp+9Ch]
  PVOID v69; // [rsp+1B0h] [rbp+B0h]

  v26 = a9;
  P = 0LL;
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  Flink = CurrentThreadProcess[1].Header.WaitListHead.Flink;
  AllocatedFullProcessImageName = PsGetAllocatedFullProcessImageNameEx((__int64)CurrentThreadProcess, &P);
  if ( AllocatedFullProcessImageName >= 0 )
  {
    memset_0(&Src, 0, 0x418uLL);
    if ( (a8 & 8) != 0 )
    {
      Src = 6;
      v15 = 140;
      v29 = 4907;
    }
    else
    {
      if ( (a8 & 0x20) != 0 )
      {
        v29 = 4911;
      }
      else
      {
        v29 = 4913;
        if ( (a8 & 0x40) == 0 )
        {
          v29 = 4670;
        }
      }
      Src = 3;
      v15 = 142;
    }
    v16 = *a2;
    v31 = v15;
    v17 = v16 + 16;
    v32 = 8;
    v18 = *(unsigned __int8 *)(a6 + 1);
    v33 = 4;
    v35 = a6;
    v36 = 1;
    v37 = v17;
    v34 = 4 * v18 + 8;
    ClientToken = a1->ClientToken;
    v38 = a2;
    v39 = 5;
    v40 = 8;
    if ( ClientToken )
    {
      v41 = ClientToken[3];
    }
    else
    {
      v41 = *((_QWORD *)a1->PrimaryToken + 3);
    }
    v20 = *a3 + 16;
    v42 = 1;
    v43 = v17;
    v44 = a2;
    v45 = 1;
    v46 = v20;
    v47 = a3;
    if ( a4 )
    {
      v21 = *a4;
      v48 = 2;
      v49 = v21 + 16;
      v50 = a4;
    }
    v51 = 11;
    v52 = 8;
    v53 = ObNormalizeHandleValue(a5);
    v54 = 24;
    v22 = SepSecurityDescriptorStrictLength(a7);
    v59 = 24;
    v23 = v26;
    v55 = v22;
    v58 = a7;
    v56 = a8;
    v57 = 4LL;
    v60 = SepSecurityDescriptorStrictLength(v26);
    v66 = Flink;
    v24 = *(unsigned __int16 *)P + 16;
    v69 = P;
    v68 = v24;
    v63 = v23;
    v61 = a8;
    v62 = 4LL;
    v64 = 11;
    v65 = 8;
    v67 = 2;
    v30 = 11;
    SepAdtLogAuditRecord(&Src);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( AllocatedFullProcessImageName < 0 )
  {
    SepAuditFailed(AllocatedFullProcessImageName);
  }
}
