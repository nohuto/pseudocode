/*
 * XREFs of ?OnDestroy@CFileSystemElement@@UEAAXXZ @ 0x180365B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CFileSystemElement::OnDestroy(CFileSystemElement *this)
{
  unsigned int v1; // ebp
  __int64 v3; // rdi
  __int64 v4; // rbp
  _DWORD *v5; // rax
  _QWORD *v6; // rax

  v1 = *((_DWORD *)this + 216);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 93);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 104LL))(*((_QWORD *)this + 93), v1);
  }
  v4 = *((_QWORD *)this + 85);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD))(**(_QWORD **)(v4 + 16) + 32LL))(
      *(_QWORD *)(v4 + 16),
      &GUID_NULL,
      *((_QWORD *)this + 85),
      0LL);
  if ( *((_BYTE *)this + 856) )
  {
    v5 = (_DWORD *)*((_QWORD *)this + 106);
    *((_BYTE *)this + 856) = 0;
    *v5 = 0;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 97) + 48LL))(*((_QWORD *)this + 97));
  }
  v6 = (_QWORD *)*((_QWORD *)this + 89);
  if ( v6 )
  {
    v6[10] = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
    v6[11] = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
    v6[12] = &CCrossSlideSelectionBehavior::s_spAlwaysNull;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 97);
  DirectUI::Element::OnDestroy(this);
}
