/*
 * XREFs of ?DoInvoke@?$InvokeHelper@V_lambda_f7c51aa289b9f25bf6b32721ad5707ab_@@@CSafeElementProxy@@UEAAXXZ @ 0x180365330
 * Callers:
 *     <none>
 * Callees:
 *     ??$ElementCast@VCFileSystemElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCFileSystemElement@@@Z @ 0x18034B1D4 (--$ElementCast@VCFileSystemElement@@@@YAJPEAVElement@DirectUI@@PEAPEAVCFileSystemElement@@@Z.c)
 */

void __fastcall CSafeElementProxy::InvokeHelper<_lambda_f7c51aa289b9f25bf6b32721ad5707ab_>::DoInvoke(__int64 a1)
{
  DirectUI::Element *v2; // rcx
  void *v3; // rcx
  char v4[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  DirectUI::Element *v6; // [rsp+50h] [rbp+8h] BYREF

  if ( (int)ElementCast<CFileSystemElement>(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL), &v6) >= 0 )
  {
    v2 = v6;
    if ( *((_BYTE *)v6 + 856) )
    {
      *((_BYTE *)v6 + 856) = 0;
      **((_DWORD **)v2 + 106) = 0;
      v5 = TileImageCompletionEvent::TileImageCompletion;
      DirectUI::Element::FireEvent(v2, (struct DirectUI::Event *)v4, 1, 0);
    }
  }
  v3 = *(void **)(a1 + 24);
  if ( v3 )
    SetEvent(v3);
}
