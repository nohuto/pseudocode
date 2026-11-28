/*
 * XREFs of ?SetOldAppLayout@CAppLayoutOperation@@UEAAXPEAUIAppLayout@@@Z @ 0x180570B00
 * Callers:
 *     ?SetOldAppLayout@BackOperation@@UEAAXPEAUIAppLayout@@@Z @ 0x1804C8850 (-SetOldAppLayout@BackOperation@@UEAAXPEAUIAppLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ @ 0x180136C84 (-InternalRelease@-$ComPtr@UIAppLayout@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CAppLayoutOperation::SetOldAppLayout(CAppLayout **this, struct IAppLayout *a2)
{
  char *v2; // rdi

  v2 = (char *)(this + 1);
  Microsoft::WRL::ComPtr<IAppLayout>::InternalRelease(this + 1, (volatile int *)a2);
  (*(void (__fastcall **)(struct IAppLayout *, GUID *, char *))(*(_QWORD *)a2 + 176LL))(
    a2,
    &GUID_7baad876_2fc5_4561_93e1_17e868a174ed,
    v2);
}
