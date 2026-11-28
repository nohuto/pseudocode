/*
 * XREFs of ?Dispatch@CImagePrefetchWorkItem@@UEAAJXZ @ 0x1802AD7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     Template_q @ 0x180233ED8 (Template_q.c)
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1802AE794 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::Dispatch(CImagePrefetchWorkItem *this)
{
  int *v2; // rax
  int v3; // r8d
  int v4; // esi
  __int128 v5; // xmm0
  __int64 v6; // rdi
  BOOL SecuritySet[5]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+34h] [rbp-34h]
  __int128 v10; // [rsp+3Ch] [rbp-2Ch]
  char *v11; // [rsp+50h] [rbp-18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v2 = (int *)*((_QWORD *)this + 9);
    if ( v2 )
      v3 = *v2;
    else
      v3 = 0;
    Template_q((__int64)this, &Shell32_ItemThumbnail_Prefetch_Dispatch_Start, v3);
  }
  v4 = 0;
  v5 = *(_OWORD *)((char *)this + 108);
  SecuritySet[0] = *((_DWORD *)this + 20);
  SecuritySet[1] = *((_DWORD *)this + 38);
  SecuritySet[2] = *((_DWORD *)this + 36);
  SecuritySet[3] = *((_DWORD *)this + 37);
  SecuritySet[4] = *((_DWORD *)this + 35);
  v9 = *(_QWORD *)((char *)this + 100);
  v11 = (char *)this + 72;
  v10 = v5;
  if ( !*((_DWORD *)this + 39)
    || (v4 = CItemThumbnail::NotifyImagePrefetchComplete(
               *((CItemThumbnail **)this + 20),
               (const struct IMAGE_PREFETCH_RESULT *)SecuritySet),
        v4 >= 0) )
  {
    v6 = *((_QWORD *)this + 21);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_ItemThumbnail_Prefetch_Dispatch_Stop);
  return (unsigned int)v4;
}
